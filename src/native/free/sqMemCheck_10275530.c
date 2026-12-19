/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10275530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqMemCheck_10275530.h"
#include "SqMem_ClassifyBlock_10275310.h"
#include "SqMem_GetPayloadEnd_10275340.h"
#include "sq_debug_printf_102858b0.h"

void sqMemCheck(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[232];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 192;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-132), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0x103b2978u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x1099d1f8u));
    xi_st32(pnx_sp0 + (-164), xi_ld32(pnx_sp0 + (-136)));
    sq_debug_printf(0x103b2978u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, 0x1099cf4cu + t1 * 0x60u)) >= xi_ld32(XI_PTR(unsigned char *, 0x1099cf50u + t1 * 0x60u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x1099cf50u + t1 * 0x60u));
        ecx = t2;
        edx = t3;
        goto L_102755af;
    }
    edx = t3;
    ebx = 0u;
    esi = xi_ld32(XI_PTR(unsigned char *, 0x1099cf4cu + t1 * 0x60u));
    edi = 0x1099cef8u + t1 * 0x60u;
L_10275563: ;
    xi_st32(pnx_sp0 + (-144), (uint32_t)(esi + 0x10u));
    *out_ecx = esi + 0x10u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (136), xi_ld32(pnx_sp0 + (-140)));
    t4 = (SqMem_ClassifyBlock(XI_CAST(uint32_t *, esi + 0x10u), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 2u)
    {
        ecx = t5;
        edx = t6;
        goto L_10275579;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    if (eax != 3u) goto L_10275599;
L_10275579: ;
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(ecx));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-140)));
    t7 = pnx_gcall(0x102756c0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edx), 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), 0u);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0x10361dc0u));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    *out_edx = t8;
    xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-152)));
    sq_debug_printf(0x10361dc0u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    ecx = t9;
    edx = t10;
    ebx = ebx + 1u;
L_10275599: ;
    xi_st32(pnx_sp0 + (-144), (uint32_t)(esi));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-140)));
    t11 = (SqMem_GetPayloadEnd(esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (t11 < xi_ld32(XI_PTR(unsigned char *, edi) + (88)))
    {
        edx = t13;
        esi = t11;
        goto L_10275563;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (88));
    ecx = t12;
    edx = t13;
    if (ebx != 0u) goto L_102755bc;
L_102755af: ;
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0x103b295cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-136)));
    t14 = sq_debug_printf(0x103b295cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
L_102755bc: ;
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0x103b2950u));
    xi_st32(pnx_sp0 + (136), xi_ld32(pnx_sp0 + (-136)));
    sq_debug_printf(0x103b2950u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-132));
    *out_esi = xi_ld32(pnx_sp0 + (-136));
    *out_edi = xi_ld32(pnx_sp0 + (-140));
    return;
}
