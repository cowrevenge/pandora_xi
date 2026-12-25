/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10252040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StMemWindowScroll_10252040.h"
#include "StMemWindowDraw_shared_step_102520c0.h"

void StMemWindowScroll(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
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
    case 0x10252055u: eax = (*out_eax); ecx = (*out_ecx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10252055;
    case 0x10252068u: ecx = (*out_ecx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10252068;
    case 0x1025206du: eax = (*out_eax); ecx = (*out_ecx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025206d;
    case 0x10252074u: eax = (*out_eax); ecx = (*out_ecx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10252074;
    case 0x10252096u: eax = (*out_eax); ecx = (*out_ecx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10252096;
    case 0x1025209du: eax = (*out_eax); ecx = (*out_ecx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025209d;
    case 0x102520b5u: eax = (*out_eax); ecx = (*out_ecx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102520b5;
    case 0x102520bcu: eax = (*out_eax); ecx = (*out_ecx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102520bc;
    default: break;
    }
E_10252040:
    t1 = arg2 + xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
    xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(t1));
    if ((int32_t)(arg2 + t2) >= 0)
    {
        eax = t1;
        goto L_1025206d;
    }
    eax = t1;
E_10252055:
    t3 = eax + xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(t3));
    xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(0u));
    if ((int32_t)t3 >= 0) goto L_102520bc;
E_10252068:
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(0u));
    *out_esi = in_esi;
    return;
L_1025206d: ;
E_1025206d:
    if ((int32_t)eax >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (48)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
E_10252074:
        t4 = eax + xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) - ecx + 1u;
        xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(t4));
        t5 = ecx + xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) - 1u;
        t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
        xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(ecx - 1u));
        *out_eax = t5;
        *out_ecx = t6;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

        t7 = StMemWindowDraw_shared_step(XI_CAST(unsigned char *, (*out_ecx)), t6, t5, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);
        t8 = (*out_ecx);
        eax = t7;
        ecx = t8;
E_10252096:
        if (eax != 0u) goto L_102520bc;
L_1025209d: ;
E_1025209d:
        t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) - 1u;
        t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
        xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(t9));
        t11 = t10 + t9 - 1u;
        t12 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
        *out_eax = t12;
        *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);

        t13 = StMemWindowDraw_shared_step(XI_CAST(unsigned char *, (*out_ecx)), t12, t11, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx);
        t14 = (*out_ecx);
        eax = t13;
        ecx = t14;
E_102520b5:
        if (eax == 0u) goto L_1025209d;
    }
L_102520bc: ;
E_102520bc:
    *out_esi = in_esi;
    return;
}
