/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a07e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsFileThreadSync_ctor_101a07e0.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsSemaphore_ctor_101b94b0.h"
#include "FsSleeper_ctor_101b9570.h"

uint32_t FsFileThreadSync_ctor(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101a07f7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a07f7;
    case 0x101a0805u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a0805;
    case 0x101a0807u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a0807;
    case 0x101a081bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a081b;
    case 0x101a0824u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a0824;
    case 0x101a0826u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a0826;
    case 0x101a0837u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a0837;
    case 0x101a0844u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a0844;
    case 0x101a0846u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a0846;
    case 0x101a0857u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a0857;
    case 0x101a0860u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a0860;
    case 0x101a0862u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a0862;
    case 0x101a0873u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a0873;
    case 0x101a0887u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101a0887;
    default: break;
    }
E_101a07e0:
    xi_st32(self + (0), (uint32_t)(0x10337204u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = Allocator_Generic(0x20u, in_eax, in_edx, &pnx_callee_edx);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u)
    {
        ecx = t2;
        edx = t3;
E_101a0805:
        eax = 0u;
    }
    else
    {
        eax = t1;
        edx = t3;
E_101a07f7:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t4 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101a0a60u)(arg1);
        t5 = in_ecx;
        t6 = machine_edx;
        eax = t4;
        ecx = t5;
        edx = t6;
    }
E_101a0807:
    xi_st32(self + (4), (uint32_t)(eax));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t7 = Allocator_Generic(0x94u, in_eax, edx, &pnx_callee_edx);
    t8 = in_ecx;
    t9 = machine_edx;
    if (t7 == 0u)
    {
        ecx = t8;
        edx = t9;
E_101a0824:
        eax = 0u;
    }
    else
    {
        eax = t7;
        edx = t9;
E_101a081b:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t10 = ((uint32_t (*)(void))(uintptr_t)0x101a1250u)();
        t11 = in_ecx;
        t12 = machine_edx;
        eax = t10;
        ecx = t11;
        edx = t12;
    }
E_101a0826:
    xi_st32(self + (8), (uint32_t)(eax));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t13 = Allocator_Generic(8u, in_eax, edx, &pnx_callee_edx);
    t14 = in_ecx;
    t15 = machine_edx;
    if (t13 == 0u)
    {
        ecx = t14;
        edx = t15;
E_101a0844:
        eax = 0u;
    }
    else
    {
        eax = t13;
        edx = t15;
E_101a0837:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t16 = FsSemaphore_ctor(0u, XI_CAST(unsigned char *, eax), 1u, 1u, eax, eax, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
        t17 = in_ecx;
        t18 = machine_edx;
        eax = t16;
        ecx = t17;
        edx = t18;
    }
E_101a0846:
    xi_st32(self + (24), (uint32_t)(eax));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t19 = Allocator_Generic(8u, in_eax, edx, &pnx_callee_edx);
    t20 = in_ecx;
    t21 = machine_edx;
    if (t19 == 0u)
    {
        ecx = t20;
        edx = t21;
E_101a0860:
        eax = 0u;
    }
    else
    {
        eax = t19;
        edx = t21;
E_101a0857:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t22 = FsSleeper_ctor(XI_CAST(unsigned char *, eax), 0u, &pnx_callee_esi);
        t23 = in_ecx;
        t24 = machine_edx;
        eax = t22;
        ecx = t23;
        edx = t24;
    }
E_101a0862:
    xi_st32(self + (16), (uint32_t)(eax));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t25 = Allocator_Generic(8u, in_eax, edx, &pnx_callee_edx);
    t26 = machine_edx;
    if (t25 == 0u) goto L_101a0887;
    eax = t25;
    edx = t26;
E_101a0873:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t27 = FsSleeper_ctor(XI_CAST(unsigned char *, eax), 0u, &pnx_callee_esi);
    xi_st32(self + (20), (uint32_t)(t27));
    xi_st8(self + (28), (uint8_t)(0u));
    *out_esi = in_esi;
    return (uint32_t)(uintptr_t)(self);
L_101a0887: ;
E_101a0887:
    xi_st32(self + (20), (uint32_t)(0u));
    xi_st8(self + (28), (uint8_t)(0u));
    *out_esi = in_esi;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
