/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ef020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginChrDeleteProc_100ef020.h"
#include "gcLoginSetInfoMationString_100f0000.h"

uint32_t gcLoginChrDeleteProc(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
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
    case 0x100ef02bu: in_eax = machine_eax; ecx = in_ecx; edx = in_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ef02b;
    case 0x100ef030u: in_eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ef030;
    case 0x100ef039u: in_eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ef039;
    case 0x100ef040u: in_eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); edx = in_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ef040;
    case 0x100ef049u: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ef049;
    case 0x100ef050u: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ef050;
    case 0x100ef053u: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ef053;
    case 0x100ef056u: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ef056;
    case 0x100ef05du: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ef05d;
    case 0x100ef083u: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ef083;
    case 0x100ef085u: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ef085;
    case 0x100ef093u: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ef093;
    case 0x100ef098u: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ef098;
    case 0x100ef0d5u: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ef0d5;
    default: break;
    }
E_100ef020:
    if ((XI_GLOBAL(uint32_t, 0x104df770u)) != 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x104df770u));
        goto L_100ef030;
    }
E_100ef02b:
    *out_esi = in_esi;
    return 0xffffffffu;
L_100ef030: ;
E_100ef030:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) != 0u) goto L_100ef040;
E_100ef039:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(void))(uintptr_t)0x100edea0u)();
    t1 = in_ecx;
    t2 = in_edx;
    ecx = t1;
    edx = t2;
L_100ef049: ;
E_100ef049:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        goto L_100ef098;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
E_100ef050:
    if (eax == 1u) goto L_100ef05d;
    eax = eax - 1u;
E_100ef053:
    if (eax != 1u) goto L_100ef0d5;
E_100ef056:
    *out_esi = in_esi;
    return 1u;
L_100ef040: ;
E_100ef040:
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = ((uint32_t (*)(void))(uintptr_t)0x100edeb0u)();
    t4 = in_ecx;
    t5 = in_edx;
    if (t3 != 0u)
    {
        eax = t3;
        goto L_100ef093;
    }
    ecx = t4;
    edx = t5;
    goto L_100ef049;
L_100ef05d: ;
E_100ef05d:
    t6 = xi_ld32(XI_PTR(unsigned char *, edx) + (79504));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10115d50u)(t6, edx + 0x13698u);
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512)) == 0u)
    {
E_100ef083:
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u));
    }
E_100ef085:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512)) != 0xffffffffu) goto L_100ef0d5;
    eax = (XI_GLOBAL(uint32_t, 0x104df770u));
L_100ef093: ;
E_100ef093:
    *out_esi = in_esi;
    return 0xffffffffu;
L_100ef098: ;
E_100ef098:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t7 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(8u, 0x1cu);
    t8 = in_ecx;
    t9 = in_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    gcLoginSetInfoMationString(t7);
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79532), (uint32_t)(0u));
    t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79504));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10115a90u)(t10, arg2);
    t11 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t11));
L_100ef0d5: ;
E_100ef0d5:
    *out_esi = in_esi;
    return 0u;
    return eax;
}
