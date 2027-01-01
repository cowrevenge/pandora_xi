/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d3bf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_YkMyroom_toggle_layout_mode_101d3bf0.h"
#include "YkMyroom_ChangeMode_101d3380.h"

uint32_t YkMyroom_YkMyroom_toggle_layout_mode(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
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

    if ((uint8_t)arg2 == 0u) goto L_101d3c0e;
    if ((XI_GLOBAL(uint32_t, 0x106631d4u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        edx = in_edx;
        goto L_101d3c37;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x106631d4u));
    *out_eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
    *out_edx = in_edx;
    t1 = (YkMyroom_ChangeMode(0u, XI_CAST(unsigned char *, ecx), 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), 0u, 0xffffffffu, 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_101d3c0e: ;
    if ((XI_GLOBAL(uint32_t, 0x10664420u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg2;
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664420u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx));
        *out_edx = arg1;
        t3 = xi_ld32(XI_PTR(unsigned char *, ecx));
        t4 = pnx_gcall_at((pnx_sp0_src - 0x0u), xi_ld32(XI_PTR(unsigned char *, t3 + 0x58u)), 0x12u, 0u, ecx, 0u, 1u, arg1);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    if ((XI_GLOBAL(uint32_t, 0x106631d4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106631d4u));
        *out_eax = eax;
        *out_edx = edx;
        t6 = (YkMyroom_ChangeMode(0u, XI_CAST(unsigned char *, ecx), 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), 3u, 0xffffffffu, 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
L_101d3c37: ;
    *out_edx = edx;
    return eax;
}
