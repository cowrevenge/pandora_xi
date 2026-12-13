/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10299a90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsdGlow_do_ApplyShader_10299a90.h"
#include "SqsdGlow_ApplyShader_102999c0.h"

void SqsdGlow_do_ApplyShader(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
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
    case 0x10299aa2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10299aa2;
    case 0x10299aa9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10299aa9;
    case 0x10299ab3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10299ab3;
    case 0x10299abdu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10299abd;
    case 0x10299ac2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10299ac2;
    case 0x10299ac9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10299ac9;
    case 0x10299accu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10299acc;
    default: break;
    }
E_10299a90:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    *out_ecx = arg1;
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));

    t2 = SqsdGlow_ApplyShader(arg1, t1, ecx, edx, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    t3 = in_ecx;
    t4 = machine_edx;
    eax = t2;
    ecx = t3;
    edx = t4;
E_10299aa2:
    if ((uint8_t)eax != 0u)
    {
E_10299aa9:
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));

        t5 = ((uint32_t (*)(uint32_t))(uintptr_t)0x102826e0u)(0x3f800000u);
        t6 = in_ecx;
        eax = t5;
        ecx = t6;
E_10299ab3:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        t7 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));

        t8 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10285870u)(t7);
        t9 = in_ecx;
        t10 = machine_edx;
        eax = t8;
        ecx = t9;
        edx = t10;
E_10299abd:
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));

        t11 = ((uint32_t (*)(void))(uintptr_t)0x10283240u)();
        t12 = in_ecx;
        t13 = machine_edx;
        eax = t11;
        ecx = t12;
        edx = t13;
E_10299ac2:
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

        ((uint32_t (*)(uint32_t))(uintptr_t)0x10283fe0u)(0u);
E_10299ac9: ;
    }
E_10299acc:
    *out_esi = in_esi;
    return;
}
