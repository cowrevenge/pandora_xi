/* runtime/pnxm_product.c - the product side of the pnx_mach.h build contract (campaign256 link).
 *
 * NOT a unit. src/native/include/pnx_mach.h (generated, read-only) says of its externs: "the build
 * provides them (judge: forward to the vendor runtime on the shared Guest; x64: dispatch by
 * address)". The judge lane has runtime/pnx_mach_judge.c; the standalone x64 DLL links THIS.
 *
 * Same law as runtime/pnx_gcall.c, which this mirrors: nothing is invented. Address dispatch goes
 * to installable hooks - the M1 host64 (platform/) boots by installing them (registry table for
 * native callees, loader/machine tier for the rest). Until an owner installs a hook, the call
 * STOPS LOUDLY with the address: never a jump into image bytes, never a returned made-up value.
 * cpuid/rdtsc have no product answer before the host boots, so they are the loud stop too.
 */
#include <stdarg.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct PnxMach PnxMach;   /* opaque here: only the judge lane opens the vendor layout */

/* installable owners (M1 host64 sets these; mirrors pnx_gcall_impl's shape) */
uint32_t (*pnxm_guest_call_impl)(uint32_t fn, unsigned nargs, const uint32_t *args);
uint32_t (*pnxm_guest_call_at_impl)(uint32_t fn, unsigned nargs, const uint32_t *args,
                                    uint32_t retaddr, uint32_t eax_in);
uint32_t (*pnxm_cow_bridge_indirect_impl)(PnxMach *m, uint32_t target, uint32_t retaddr,
                                          unsigned npush, const uint32_t *args,
                                          uint32_t ecx_in, uint32_t edx_in, uint32_t eax_in,
                                          unsigned cleanup);

static void pnxm_stop(uint32_t addr, const char *what)
{
    fprintf(stderr, "pnxm_product: no owner installed for %s at 0x%08x - M1 host64 provides it "
                    "(see runtime/pnx_gcall.c law: stop loudly, never invent)\n", what, addr);
    abort();
}

uint32_t pnxm_guest_call(uint32_t fn, unsigned nargs, const uint32_t *args)
{
    if (!pnxm_guest_call_impl)
        pnxm_stop(fn, "pnxm_guest_call");
    return pnxm_guest_call_impl(fn, nargs, args);
}

uint32_t pnxm_guest_thiscall(uint32_t fn, uint32_t self, unsigned nargs, const uint32_t *args)
{
    /* the self pointer rides as the first word; same owner decides */
    uint32_t buf[17];
    unsigned i;
    if (!pnxm_guest_call_impl)
        pnxm_stop(fn, "pnxm_guest_thiscall");
    buf[0] = self;
    for (i = 0; i < nargs && i < 16u; i++)
        buf[i + 1] = args[i];
    return pnxm_guest_call_impl(fn, nargs + 1u, buf);
}

uint32_t pnxm_guest_thiscall_at(uint32_t fn, uint32_t self, unsigned nargs, const uint32_t *args,
                                uint32_t retaddr, uint32_t eax_in)
{
    uint32_t buf[17];
    unsigned i;
    if (!pnxm_guest_call_at_impl)
        pnxm_stop(fn, "pnxm_guest_thiscall_at");
    buf[0] = self;
    for (i = 0; i < nargs && i < 16u; i++)
        buf[i + 1] = args[i];
    return pnxm_guest_call_at_impl(fn, nargs + 1u, buf, retaddr, eax_in);
}

uint32_t pnxm_guest_call_at(uint32_t fn, unsigned nargs, const uint32_t *args,
                            uint32_t retaddr, uint32_t eax_in)
{
    if (!pnxm_guest_call_at_impl)
        pnxm_stop(fn, "pnxm_guest_call_at");
    return pnxm_guest_call_at_impl(fn, nargs, args, retaddr, eax_in);
}

uint32_t pnxm_cow_bridge_indirect(PnxMach *m, uint32_t target, uint32_t retaddr, unsigned npush,
                                  const uint32_t *args, uint32_t ecx_in, uint32_t edx_in,
                                  uint32_t eax_in, unsigned cleanup)
{
    if (!pnxm_cow_bridge_indirect_impl)
        pnxm_stop(target, "pnxm_cow_bridge_indirect");
    return pnxm_cow_bridge_indirect_impl(m, target, retaddr, npush, args,
                                         ecx_in, edx_in, eax_in, cleanup);
}

void pnxm_rt_call_indirect(PnxMach *m, uint32_t target)
{
    (void)m;
    pnxm_stop(target, "pnxm_rt_call_indirect");   /* the machine tier owns indirect calls at boot */
}

void pnxm_rt_fatal(PnxMach *m, uint32_t addr, const char *what)
{
    (void)m;
    fprintf(stderr, "pnxm_product: rt_fatal at 0x%08x: %s\n", addr, what ? what : "?");
    abort();
}

void pnxm_rt_cpuid(PnxMach *m)
{
    (void)m;
    pnxm_stop(0u, "pnxm_rt_cpuid (no CPU model before the host boots)");
}

void pnxm_rt_rdtsc(PnxMach *m)
{
    (void)m;
    pnxm_stop(0u, "pnxm_rt_rdtsc (no clock before the host boots)");
}
