#!/usr/bin/env python3
"""tools/pnx_tune.py - finds how many requests at once each model server is fastest with. No model in it.

tools/pnx_ai.py makes one Tuner per server and calls begin()/end() around every request. The number starts at
"slots" (tools/pnx_engine.json) or where the last run settled, and then:

  measure   tokens per second of the WHOLE server at this number (at least 3 minutes and enough answers).
            One request may get slower: only the total counts.
  climb     measure 2, 4, 8, 16 up to the highest number allowed.
  settle    on the number with the highest total.
  hold      still measuring. Under the highest number: climb again after 45 minutes. If the total falls 25%
            under what it was, it does not wait: it measures the lower numbers and settles again.

A window in which the GPU ran short of work is not compared. If the CPU trial judges fall behind while a higher
number is being tried, that number is not used: answers nobody can test help nothing.

The server has a limit of its own (Basalt: max-running). This cannot see it or raise it. Requests over that limit
wait inside the server: the total stays flat from there on and secs_each in the log goes up.

Log, pushed to git: notes/gpu_tune.tsv, one line per measurement and per failure.
State: build/ai_lane/tune.json. Settings, in the "ai" part of pnx_engine.json: "tune": false keeps "slots" as it
is; "min_slots" (2) and "max_slots" (16) are the lowest and highest number used, for both servers or inside one
server's entry.   python tools/pnx_tune.py runs the self test.
"""
import threading
import time

SLOWER = 0.75               # a held number this far under its own best is looked at again; a climb ends here
MIN_SECS, MAX_SECS = 180, 900
SETTLE = 30
HOLD = 2700


class Tuner:
    def __init__(self, name, slots, min_slots=2, max_slots=16, tune=True, saved=None, say=print, clock=time.time,
                 save=None, record=None):
        self.name, self.say, self.clock, self.save, self.record = name, say, clock, save, record
        self.max = max(1, int(max_slots)) if tune else int(slots)
        self.min = min(self.max, max(1, int(min_slots))) if tune else int(slots)
        self.on = bool(tune)
        self.level = min(self.max, max(self.min, int((saved or {}).get('level') or slots))) if tune else int(slots)
        self.plan = []                   # numbers still to be measured in this round
        self.seen = {}                   # number -> total tokens/s, this round
        self.best = 0.0                  # total tokens/s this number was kept with
        self.rate = 0.0                  # last full measurement
        self.hold_until = 0.0
        self.strikes = {}                # number -> times the server failed while it was tried
        self.downs = []
        self.slow = False                # a slow window was seen; the next one is the clean measurement
        self.note = 'measuring' if tune else 'fixed'
        self.lock = threading.RLock()
        self.active = 0
        self.plan = self._higher()
        self.first = True
        self.since = 0.0                 # when the number last changed
        self._window(SETTLE)

    # ---- the measurement
    def _window(self, settle=0):
        self.t0 = self.clock() + settle
        self.last = self.t0
        self.area = 0.0
        self.toks = self.n = 0
        self.secs = 0.0
        self.judges_behind = False

    def _advance(self):
        t = self.clock()
        if t > self.last:
            self.area += self.active * (t - self.last)
            self.last = t
        return t

    def may_run(self, k):
        return k < self.level

    def begin(self):
        with self.lock:
            t = self._advance()
            if self.active == 0 and self.n == 0 and t > self.t0:     # the server was away: its restart is not
                self._window(SETTLE)                                 # the fault of the number being measured
            self.active += 1
            return t

    def end(self, started, toks, ok=True):
        with self.lock:
            t = self._advance()
            self.active -= 1
            if ok and started >= self.t0:
                self.n += 1
                self.toks += toks
                self.secs += t - started
            if self.on:
                self._look(t)

    def _look(self, t):
        span = t - self.t0
        if self.n < 1 or span < max(MIN_SECS, min(MAX_SECS, 4 * self.secs / self.n)):
            return
        if self.n < max(12, 2 * self.level) and span < MAX_SECS:
            return
        mean = self.area / span
        if mean < 0.6 * self.level:                                  # the server was not kept busy
            row = self._row(self.level, mean, span)
            if self.judges_behind and self._climbing():
                self._drop('the CPU judges fell behind', t)
            else:
                self.note = 'the CPU judges are behind' if self.judges_behind else 'not enough work to measure'
                self._window()
            self._log(row)
            return
        if not self.toks:
            self.note = 'the server reports no token counts: cannot measure, stays here'
            self._window()
            return
        # tokens per second of one request, times the requests that ran. The plain total of a window depends on
        # which long answers happened to end inside it.
        self.rate = self.toks / self.secs * mean
        row = self._row(self.level, mean, span, self.rate)
        self._decide(t)
        self._log(row)

    def _row(self, level, mean=0.0, span=0.0, rate=0.0):
        return {'slots': level, 'running': round(mean, 1), 'tok_s': round(rate), 'answers': self.n,
                'secs_each': round(self.secs / self.n, 1) if self.n else 0, 'window_secs': round(span)}

    def _log(self, row):
        if self.record:
            self.record(self.name, dict(row, next=self.level, what=self.note))

    # ---- the decision
    def _higher(self):
        out, n = [], self.level
        while n < self.max:
            n = min(self.max, n * 2)
            if self.strikes.get(n, 0) < 2:                           # the server failed there twice: not again
                out.append(n)
        return out

    def _lower(self):
        out, n = [], self.level
        while n > self.min:
            n = max(self.min, n // 2)
            out.append(n)
        return out

    def _climbing(self):
        return bool(self.seen) and self.level > max(self.seen)

    def _store(self):
        if self.save:
            self.save(self.name, {'level': self.level, 'tok_s': round(self.best)})

    def _next(self):
        self.level = self.plan.pop(0)
        self.since = self.clock()
        self.note = 'measuring %d (so far %s)' % (self.level, self._table())
        self.say('%s: trying %d at once. tok/s so far: %s' % (self.name, self.level, self._table()))
        self._window(SETTLE)

    def _table(self):
        return ', '.join('%d: %.0f' % (k, self.seen[k]) for k in sorted(self.seen))

    def _settle(self, t, why=''):
        self.level = max(self.seen, key=lambda k: self.seen[k])
        self.best = self.seen[self.level]
        self.note = 'holding %d%s (tok/s %s)' % (self.level, why, self._table())
        self.say('%s: runs %d at once%s. tok/s measured: %s' % (self.name, self.level, why, self._table()))
        self.seen, self.plan, self.slow = {}, [], False
        self.hold_until = t + HOLD
        self.since = t
        self._window(SETTLE)
        self._store()

    def _drop(self, why, t):
        """The number being tried is not usable."""
        self._settle(t, ', %s at %d' % (why, self.level))

    def _decide(self, t):
        if self.first or self.seen:                                  # a round is running
            self.first = False
            self.seen[self.level] = self.rate
            climb = self.level == max(self.seen)
            if self.plan and not (climb and self.rate < SLOWER * max(self.seen.values())):
                self._next()
            else:
                self._settle(t)
        elif self.level > self.min and self.rate < SLOWER * self.best:
            if not self.slow:                                        # half of this window may be from before
                self.slow = True
                self.note = 'slower than it was (%.0f, was %.0f tok/s), measuring once more' % (self.rate, self.best)
                self._window()
                return
            self.say('%s: slowed from %.0f to %.0f tok/s with %d at once'
                     % (self.name, self.best, self.rate, self.level))
            self.seen, self.plan = {self.level: self.rate}, self._lower()
            self._next()
        else:
            self.slow = False
            self.best = max(self.best, self.rate)
            if t >= self.hold_until and self._higher():
                self.seen, self.plan = {self.level: self.rate}, self._higher()
                self._next()
            else:
                self._window()

    def backlog(self):
        """The lane stopped asking because the CPU trial judges have a full line."""
        with self.lock:
            self.judges_behind = True

    def down(self, began=None):
        """The server failed a request (`began`: what begin() gave for it) or stopped answering."""
        with self.lock:
            if not self.on:
                return
            t = self._advance()
            if began is not None and began < self.since:             # it was asked at an earlier number
                return
            row = self._row(self.level)
            if self._climbing():
                bad = self.level
                self.strikes[bad] = self.strikes.get(bad, 0) + 1
                mid = (max(self.seen) + bad) // 2
                if self.strikes[bad] == 1 and mid not in self.seen and mid - max(self.seen) >= 2:
                    self.plan = [mid]                                # 16 failed after 8 worked: 12 may do
                    self._next()
                else:
                    self._drop('the server failed', t)
                self._log(row)
                return
            self.downs = [x for x in self.downs if t - x < 1800]
            if self.downs and t - self.downs[-1] <= 60:              # one outage fails many requests
                return
            self.downs.append(t)
            if len(self.downs) >= 3 and self.level > self.min:
                self.downs = []
                self.level = max(self.min, self.level // 2)
                self.best, self.seen, self.plan, self.first = 0.0, {}, [], False
                self.note = 'holding %d, lowered after 3 failures' % self.level
                self.say('%s: the server failed 3 times in 30 minutes, lowered to %d at once' % (self.name, self.level))
                self.hold_until, self.since = t + HOLD, t
                self._window(SETTLE)
                self._store()
            else:
                self.note = 'the server failed a request, measuring again'
                self._window(SETTLE)
            self._log(row)

    def status(self):
        with self.lock:
            return {'slots': self.level, 'active': self.active, 'tok_s': round(self.rate), 'tune': self.note}


# ------------------------------------------------------------------------------------------------ self test

def _simulate(rate_at, hours, limit=999, crash_at=999, gate=0.0, seed=1, start=2, change=None):
    """A server on a virtual clock. rate_at(n) = its total tokens/s with n running; over `limit` requests queue."""
    import heapq
    import random
    rnd = random.Random(seed)
    clk = [0.0]
    log = []
    tu = Tuner('sim', start, clock=lambda: clk[0], say=lambda m: log.append('%5.0f min  %s' % (clk[0] / 60, m)))
    idle = [(0.0, k) for k in range(tu.max)]                          # (when it may ask again, thread)
    heapq.heapify(idle)
    run, wait, dead = [], [], 0.0                                    # [tokens left, tokens, started, thread]
    dt = 0.5
    while clk[0] < hours * 3600:
        clk[0] += dt
        t = clk[0]
        if change and t >= change[0]:
            rate_at, change = change[1], None
        keep = []
        while idle and idle[0][0] <= t:
            _w, k = heapq.heappop(idle)
            if t >= dead and tu.may_run(k):
                tk = max(200, rnd.gauss(2900, 1000))
                wait.append([tk, tk, tu.begin(), k])
            else:
                keep.append((t + 5, k))
        for x in keep:
            heapq.heappush(idle, x)
        if len(run) + len(wait) >= crash_at:
            for _l, _t, s, k in run + wait:
                tu.end(s, 0, ok=False)
                heapq.heappush(idle, (t + 30, k))
            run, wait, dead = [], [], t + 60
            tu.down()
            continue
        while wait and len(run) < limit:
            run.append(wait.pop(0))
        if run:
            each = rate_at(len(run)) / len(run) * dt
            for r in run:
                r[0] -= each
            for r in [r for r in run if r[0] <= 0]:
                run.remove(r)
                tu.end(r[2], int(r[1]))
                heapq.heappush(idle, (t + (rnd.random() * 2 * gate), r[3]))
    return tu, log


def selftest(verbose=True):
    def curve(top, half):
        return lambda n: top * n / (n + half)
    cases = [
        ('a card that gains up to 16 or more', dict(rate_at=curve(1700, 5), hours=3, gate=3), (16,)),
        ('full at 8, flat after that', dict(rate_at=lambda n: 230 * min(n, 8) ** 0.6, hours=3, gate=3), (16,)),
        ('each request 4x slower at 16, total 20% higher',
         dict(rate_at=lambda n: {2: 500.0, 4: 700.0, 8: 1000.0}.get(n, 1200.0 if n > 8 else 125.0 * n), hours=3), (16,)),
        ('7% less in total at 16', dict(rate_at=lambda n: 125.0 * n if n <= 8 else 930.0, hours=3), (8,)),
        ('20% less in total at 16', dict(rate_at=lambda n: 125.0 * n if n <= 8 else 800.0, hours=3), (8,)),
        ('6% less in total at every step up',
         dict(rate_at=lambda n: 1000 * 0.94 ** (n.bit_length() - 2 if n > 1 else 0), hours=3), (2,)),
        ('it gets much slower above 4', dict(rate_at=lambda n: 125.0 * n if n <= 4 else 300.0, hours=3), (4,)),
        ('the server falls over at 16', dict(rate_at=curve(1700, 5), hours=6, crash_at=16), (12,)),
        ('fine at 16, then the card slows down for high numbers',
         dict(rate_at=curve(1700, 5), hours=5, change=(9000, lambda n: 150.0 * n if n <= 4 else 250.0)), (4,)),
    ]
    ok = True
    for name, kw, want in cases:
        got = []
        for seed in range(8):
            tu, log = _simulate(seed=seed, **kw)
            got.append(tu.level if not tu.seen else min(tu.seen))
        good = all(g in want for g in got)
        ok = ok and good
        print('  %-58s %-4s settled at %s, wanted %s' % (name, 'ok' if good else 'FAIL', got, '/'.join(map(str, want))))
        if verbose:
            for ln in log[:9] + (['...'] + log[-6:] if len(log) > 15 else log[9:]):
                print('       ' + ln)
    print('tuner selftest: %s' % ('ALL OK' if ok else 'FAILED'))
    return 0 if ok else 1


if __name__ == '__main__':
    import sys
    sys.exit(selftest('-q' not in sys.argv))
