import React from "react";

export default function CookiesNotes() {
  return (
    <div className="min-h-screen bg-gradient-to-br from-slate-900 via-slate-800 to-black text-white px-6 py-10">

      {/* HERO SECTION */}
      <div className="max-w-6xl mx-auto text-center mb-16">
        <h1 className="text-4xl md:text-5xl font-bold mb-4 text-cyan-400">
          Cookies in Web Development (Complete Notes)
        </h1>
        <p className="text-lg text-gray-300">
          Easy explanation, practical examples, and real-world usage using <span className="text-cyan-400">Next.js</span> & <span className="text-cyan-400">Tailwind CSS</span>
        </p>
        <p className="mt-4 text-sm text-gray-400">
          Learn Coding & Internship at <span className="text-yellow-400 font-semibold">CodewareIT Dehradun</span> – Best Institute for Programming, Web Development & Industry Training.
        </p>
      </div>

      {/* SECTION: DEFINITION */}
      <Section title="📌 What is a Cookie?">
        <Definition>
          A cookie is a small piece of data stored in the user's browser. It is used by websites to remember information like login status, user preferences, and sessions.
        </Definition>
        <p className="text-gray-300">
          Cookies travel between browser and server with every request.
        </p>
      </Section>

      {/* SECTION: TYPES */}
      <Section title="🍪 Types of Cookies">
        <ul className="list-disc ml-6 text-gray-300 space-y-2">
          <li>Session Cookies</li>
          <li>Persistent Cookies</li>
          <li>HttpOnly Cookies</li>
          <li>Secure Cookies</li>
          <li>Signed Cookies</li>
        </ul>
      </Section>

      {/* SECTION: SESSION COOKIE */}
      <Section title="1️⃣ Session Cookie">
        <Definition>
          Session cookies are temporary cookies that are deleted when the browser is closed.
        </Definition>
        <CodeBlock>
{`cookies().set("user", "shubham");`}
        </CodeBlock>
      </Section>

      {/* SECTION: PERSISTENT COOKIE */}
      <Section title="2️⃣ Persistent Cookie">
        <Definition>
          Persistent cookies remain in the browser for a fixed time.
        </Definition>
        <CodeBlock>
{`cookies().set("token", "abc123", { maxAge: 60 * 60 * 24 });`}
        </CodeBlock>
      </Section>

      {/* SECTION: HTTPONLY */}
      <Section title="3️⃣ HttpOnly Cookie">
        <Definition>
          HttpOnly cookies cannot be accessed by JavaScript and protect against hacking.
        </Definition>
        <CodeBlock>
{`cookies().set("token", "jwt_token", { httpOnly: true });`}
        </CodeBlock>
      </Section>

      {/* SECTION: SECURE */}
      <Section title="4️⃣ Secure Cookie">
        <Definition>
          Secure cookies are sent only over HTTPS.
        </Definition>
        <CodeBlock>
{`cookies().set("token", "securetoken", { secure: true });`}
        </CodeBlock>
      </Section>

      {/* SECTION: SIGNED */}
      <Section title="5️⃣ Signed Cookie">
        <Definition>
          Signed cookies detect if a user changes the cookie value.
        </Definition>
        <CodeBlock>
{`cookies().set("role", "admin", { signed: true });`}
        </CodeBlock>
      </Section>

      {/* OPTIONS */}
      <Section title="⚙ Cookie Options">
        <CodeBlock>
{`cookies().set("token", "abc", {
  maxAge: 60 * 60,
  httpOnly: true,
  secure: true,
  sameSite: "strict"
});`}
        </CodeBlock>
      </Section>

      {/* SECTION: SAME SITE */}
      <Section title="🛡 sameSite Cookie Option (Important)">
        <Definition>
          sameSite controls when cookies are sent with cross-site requests. It helps protect against CSRF (Cross Site Request Forgery) attacks.
        </Definition>

        <p className="text-gray-300 mb-4">There are three values for sameSite:</p>

        <ul className="list-disc ml-6 text-gray-300 space-y-2 mb-6">
          <li><b>strict</b> – Cookie is sent only on same site requests</li>
          <li><b>lax</b> – Cookie is sent on top-level navigation</li>
          <li><b>none</b> – Cookie is sent on all sites (must use secure:true)</li>
        </ul>

        <h3 className="text-lg font-semibold text-cyan-300 mb-2">✅ sameSite: "strict"</h3>
        <Definition>
          Cookie is sent ONLY when user is already on your website.
        </Definition>
        <CodeBlock>
{`cookies().set("token", "abc123", {
  sameSite: "strict"
});`}
        </CodeBlock>

        <h3 className="text-lg font-semibold text-cyan-300 mb-2">✅ sameSite: "lax"</h3>
        <Definition>
          Cookie is sent when user clicks a link to your site from another site.
        </Definition>
        <CodeBlock>
{`cookies().set("token", "abc123", {
  sameSite: "lax"
});`}
        </CodeBlock>

        <h3 className="text-lg font-semibold text-cyan-300 mb-2">✅ sameSite: "none"</h3>
        <Definition>
          Cookie is sent in all cross-site requests. Must use secure:true
        </Definition>
        <CodeBlock>
{`cookies().set("token", "abc123", {
  sameSite: "none",
  secure: true
});`}
        </CodeBlock>
      </Section>

      {/* DASHBOARD PROTECTION */}
      <Section title="🔐 Protect Page using Cookie (Next.js)">
        <CodeBlock>
{`import { cookies } from "next/headers";
import { redirect } from "next/navigation";

export default function Dashboard() {
  const token = cookies().get("token");

  if (!token) {
    redirect("/login");
  }

  return <h1>Welcome to Dashboard</h1>;
}`}
        </CodeBlock>
      </Section>

      {/* SEO BLOCK */}
      <div className="max-w-4xl mx-auto mt-20 p-6 bg-slate-800 rounded-2xl shadow-lg">
        <h2 className="text-2xl font-bold text-yellow-400 mb-3">Why Choose CodewareIT Dehradun?</h2>
        <p className="text-gray-300 leading-relaxed">
          CodewareIT Dehradun is the best institute for learning coding, web development, MERN stack, Next.js, backend development, and internships. We provide industry-level training, live projects, placement guidance, and certification.
        </p>
      </div>

    </div>
  );
}

/* COMPONENTS */

function Section({ title, children }) {
  return (
    <div className="max-w-4xl mx-auto mb-12">
      <h2 className="text-2xl font-semibold mb-4 text-cyan-400">{title}</h2>
      <div className="bg-slate-800 p-6 rounded-2xl shadow-lg">{children}</div>
    </div>
  );
}

function Definition({ children }) {
  return (
    <p className="bg-black text-green-400 p-4 rounded-lg mb-4 font-semibold">
      👉 {children}
    </p>
  );
}

function CodeBlock({ children }) {
  return (
    <pre className="bg-black text-pink-400 p-4 rounded-lg overflow-x-auto">
      <code>{children}</code>
    </pre>
  );
}
