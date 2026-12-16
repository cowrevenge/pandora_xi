/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10140780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwOkMenuSubA_OnKeyDown_10140780.h"
#include "YkWndConquestMain_Open_101e7980.h"
#include "YmSePlayBeep_10037c50.h"

void CIwOkMenuSubA_OnKeyDown(uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_edx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (arg_0x4 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_10140812;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663648u)) == 0u)
    {
        eax = in_eax;
        ecx = (XI_GLOBAL(uint32_t, 0x10663648u));
        goto L_1014080d;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10663648u));
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_1014080d;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if ((uint32_t)(int16_t)arg_0x8 - 1u > 3u)
    {
        edx = (uint32_t)(int16_t)arg_0x8 - 1u;
        goto L_10140812;
    }
    edx = (uint32_t)(int16_t)arg_0x8 - 1u;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10140818u + edx * 4u));
    switch (t1 - XI_RD)
    {
    case 0x101407b1u: goto L_101407b1;
    case 0x101407c8u: goto L_101407c8;
    case 0x101407dfu: goto L_101407df;
    case 0x101407f6u: goto L_101407f6;
    default: XI_TRAP(0x101407aau, "switch");
    }
    return;
L_101407b1: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (246608));
    arg_0x4 = (uint32_t)(0u);
    arg_0x8 = (uint32_t)(t5);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    YkWndConquestMain_Open(0u, XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), t5, in_ebp, in_ebx, ecx, in_edi, edx, in_esi, in_zf, in_ebp, in_ebx, in_edi, edx, in_esi, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
L_101407c8: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (246608));
    arg_0x4 = (uint32_t)(1u);
    arg_0x8 = (uint32_t)(t4);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t4;
    YkWndConquestMain_Open(0u, XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), eax, in_ebp, in_ebx, ecx, in_edi, t4, in_esi, in_zf, in_ebp, in_ebx, in_edi, t4, in_esi, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
L_101407df: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (246608));
    arg_0x4 = (uint32_t)(2u);
    arg_0x8 = (uint32_t)(t3);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    YkWndConquestMain_Open(0u, XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), t3, in_ebp, in_ebx, ecx, in_edi, edx, in_esi, in_zf, in_ebp, in_ebx, in_edi, edx, in_esi, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
L_101407f6: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (246608));
    arg_0x4 = (uint32_t)(3u);
    arg_0x8 = (uint32_t)(t2);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t2;
    YkWndConquestMain_Open(0u, XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (8))), eax, in_ebp, in_ebx, ecx, in_edi, t2, in_esi, in_zf, in_ebp, in_ebx, in_edi, t2, in_esi, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
L_1014080d: ;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t6 = (YmSePlayBeep(XI_CAST(unsigned char *, ecx), ecx, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    t7 = machine_edx;
    eax = t6;
    edx = t7;
L_10140812: ;
    *out_edx = edx;
    return;
}
