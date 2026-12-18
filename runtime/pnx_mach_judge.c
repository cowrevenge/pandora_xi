/* runtime/pnx_mach_judge.c - the five externs the machine-model units (src/native/machine) leave open,
   for the 32-bit judge build ONLY. PnxMach is generated from the vendor's own Guest (tools/pnx_mach_gen.py
   renames, it does not re-lay), so the two are the same bytes and a call hands the vendor runtime the
   very machine the unit is running on. Never linked into the x64 DLL. */
#include "cow.h"            /* Guest, rt_*, guest_call* (vendor, read only) */
#include "lifted_bridges.h" /* cow_bridge_indirect */
#include "pnx_mach.h"

_Static_assert(sizeof(PnxMach) == sizeof(Guest), "PnxMach must be the vendor Guest, byte for byte");
_Static_assert(offsetof(PnxMach, st) == offsetof(Guest, st), "x87 file");
_Static_assert(offsetof(PnxMach, xmm) == offsetof(Guest, xmm), "vector file");

uint32_t pnxm_cow_bridge_indirect(PnxMach* m, uint32_t target, uint32_t retaddr, unsigned npush,
                                  const uint32_t* args, uint32_t ecx_in, uint32_t edx_in, uint32_t eax_in,
                                  unsigned cleanup)
{
    return cow_bridge_indirect((Guest*)m, target, retaddr, npush, args, ecx_in, edx_in, eax_in, cleanup);
}
void pnxm_rt_call_indirect(PnxMach* m, uint32_t target) { rt_call_indirect((Guest*)m, target); }
void pnxm_rt_fatal(PnxMach* m, uint32_t addr, const char* what) { rt_fatal((Guest*)m, addr, what); }
void pnxm_rt_cpuid(PnxMach* m) { rt_cpuid((Guest*)m); }
void pnxm_rt_rdtsc(PnxMach* m) { rt_rdtsc((Guest*)m); }
uint32_t pnxm_guest_call_at(uint32_t fn, unsigned nargs, const uint32_t* args, uint32_t retaddr, uint32_t eax_in)
{
    return guest_call_at(fn, nargs, args, retaddr, eax_in);
}
uint32_t pnxm_guest_call(uint32_t fn, unsigned nargs, const uint32_t* args) { return guest_call(fn, nargs, args); }
uint32_t pnxm_guest_thiscall(uint32_t fn, uint32_t self, unsigned nargs, const uint32_t* args)
{
    return guest_thiscall(fn, self, nargs, args);
}
uint32_t pnxm_guest_thiscall_at(uint32_t fn, uint32_t self, unsigned nargs, const uint32_t* args,
                                uint32_t retaddr, uint32_t eax_in)
{
    return guest_thiscall_at(fn, self, nargs, args, retaddr, eax_in);
}
