<h2><a href="https://leetcode.com/problems/find-smallest-letter-greater-than-target">744. Find Smallest Letter Greater Than Target</a></h2><h3>Easy</h3><hr>

<p>You are given an array of characters <code>letters</code> that is sorted in <strong>non-decreasing order</strong>, and a character <code>target</code>. There are <strong>at least two different</strong> characters in <code>letters</code>.</p>

<p>Return <em>the smallest character in </em><code>letters</code><em> that is lexicographically greater than </em><code>target</code>. If such a character does not exist, return the first character in <code>letters</code>.</p>

<p><strong class="example">Example 1:</strong></p>

<div class="example-block">
<p><strong>Input:</strong> letters = ["c","f","j"], target = "a"</p>
<p><strong>Output:</strong> "c"</p>
<p><strong>Explanation:</strong> The smallest character that is lexicographically greater than 'a' in letters is 'c'.</p>
</div>

<p><strong class="example">Example 2:</strong></p>

<div class="example-block">
<p><strong>Input:</strong> letters = ["c","f","j"], target = "c"</p>
<p><strong>Output:</strong> "f"</p>
<p><strong>Explanation:</strong> The smallest character that is lexicographically greater than 'c' in letters is 'f'.</p>
</div>

<p><strong class="example">Example 3:</strong></p>

<div class="example-block">
<p><strong>Input:</strong> letters = ["x","x","y","y"], target = "z"</p>
<p><strong>Output:</strong> "x"</p>
<p><strong>Explanation:</strong> There are no characters in letters that is lexicographically greater than 'z' so we return letters[0].</p>
</div>

<p><strong>Constraints:</strong></p>

<ul>
	<li><code>2 &lt;= letters.length &lt;= 10<sup>4</sup></code></li>
	<li><code>letters[i]</code> is a lowercase English letter.</li>
	<li><code>letters</code> is sorted in <strong>non-decreasing order</strong>.</li>
	<li><code>letters</code> contains at least two different characters.</li>
	<li><code>target</code> is a lowercase English letter.</li>
</ul>
