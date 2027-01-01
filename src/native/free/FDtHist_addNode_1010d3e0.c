/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010d3e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHist_addNode_1010d3e0.h"
#include "GNHeap_free_filled_10108600.h"
#include "Allocator_Generic_10311bfb.h"
#include "FDtDataSet_FDtDataSet_GetNode_1010b690.h"
#include "FDtDataSet_fn_101085e0_101085e0.h"
#include "FDtHist_do_free_tail_node_1010d350.h"
#include "FDtHist_unlink_all_nodes_1010e7c0.h"

uint32_t FDtHist_addNode(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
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

    ecx = 0u;
    esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
L_1010d3ed: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 4u)) == 0u) goto L_1010d404;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 8u)) == 0u) goto L_1010d404;
    eax = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
    if ((uint16_t)ecx >= xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u))) goto L_1010d404;
    ecx = ecx + 1u;
    esi = eax;
    goto L_1010d3ed;
L_1010d404: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (uint16_t)((uint16_t)ecx));
    if (xi_ld32(XI_PTR(unsigned char *, esi + 4u)) == 0u)
    {
        edx = in_edx;
        goto L_1010d4b1;
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi + 8u)) != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi))), (uint8_t)((uint8_t)arg_0x8));
        if (xi_ld32(XI_PTR(unsigned char *, esi + 8u)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
            esi = eax;
        }
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u)) + 1u)));
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi + 4u)) == 0u)
    {
        edx = in_edx;
        goto L_1010d4b1;
    }
    if (xi_ld32(XI_PTR(unsigned char *, esi + 8u)) == 0u)
    {
        edx = in_edx;
        goto L_1010d4b1;
    }
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi)) + 4u)) + 4u)) != arg1)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, esi));
        goto L_1010d45b;
    }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x46u), (uint16_t)(0u));
    return xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi)) + 4u));
L_1010d45b: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 4u)) == 0u) goto L_1010d4b1;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 8u)) == 0u) goto L_1010d4b1;
    *out_edx = edx;
    FDtHist_do_free_tail_node(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), xi_ld32(XI_PTR(unsigned char *, esi)), (*out_ebp), reg_ebx, (pnx_sp0_src - 0x18u), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, out_edx);
    t1 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, esi + 4u)) == 0u)
    {
        edx = t1;
        edi = esi;
        esi = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
        edx = t1;
        edi = esi;
        esi = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
        t2 = xi_ld32(XI_PTR(unsigned char *, edi + 8u));
        xi_st32(XI_PTR(unsigned char *, eax + 8u), (uint32_t)(t2));
    }
    if (xi_ld32(XI_PTR(unsigned char *, edi + 8u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi + 8u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi + 8u));
        t3 = xi_ld32(XI_PTR(unsigned char *, edi + 4u));
        xi_st32(XI_PTR(unsigned char *, eax + 4u), (uint32_t)(t3));
        edx = t3;
    }
    xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edi + 4u), (uint32_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u)) == 0u)
    {
        xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(0u));
    }
    *out_edi = edi;
    *out_ebp = (uint32_t)(uintptr_t)(self);
    t4 = (FDtHist_unlink_all_nodes(0u, XI_CAST(unsigned char *, edi), eax, (*out_ebp), reg_ebx, (*out_edi), edx, reg_esi, (*out_ebp), (*out_edi), reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_edx = t6;
    { pnx_callee_eax = (*out_eax); GNHeap_free_filled(0u, edi, 0u, reg_ebx, (*out_edi), (*out_edx), reg_esi, reg_ebx, (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t7 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2au), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2au)) - 1u)));
    edx = t7;
    goto L_1010d45b;
L_1010d4b1: ;
    *out_edx = edx;
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    { pnx_callee_eax = (*out_eax); t9 = (FDtDataSet_FDtDataSet_GetNode(XI_CAST(uint32_t *, t8), arg1, &pnx_callee_eax), pnx_callee_eax); }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    arg_0x8 = t9;
    if (t9 == 0u)
    {
        edi = t9;
    }
    else
    {
        ecx = t10;
        edx = t11;
        edi = t9;
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u), (uint16_t)(0u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x46u), (uint16_t)(0u));
        { xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t12 = Allocator_Generic(0x28u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
        t13 = (*out_ecx);
        t14 = (*out_edx);
        if (t12 == 0u)
        {
            eax = t12;
            ecx = t13;
            edx = t14;
            edi = 0u;
        }
        else
        {
            eax = t12;
            xi_st32(XI_PTR(unsigned char *, eax + 0x10u), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, eax + 0x18u), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, eax + 0x14u), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, eax + 0x1cu), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, eax + 0x24u), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, eax + 0x20u), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, eax + 8u), (uint32_t)(0x10332e88u));
            xi_st8(XI_PTR(unsigned char *, eax + 0xcu), (uint8_t)(0u));
            xi_st32(XI_PTR(unsigned char *, eax + 0x18u), (uint32_t)(eax + 0x1cu));
            xi_st32(XI_PTR(unsigned char *, eax + 0x20u), (uint32_t)(eax + 0x10u));
            xi_st16(XI_PTR(unsigned char *, eax + 0xeu), (uint16_t)(0u));
            xi_st32(XI_PTR(unsigned char *, eax + 4u), (uint32_t)(edi));
            xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)(0u));
            ecx = eax + 0x10u;
            edx = eax + 0x1cu;
            edi = eax;
        }
        *out_eax = eax;
        { pnx_callee_eax = (*out_eax); *out_edx = edx; t15 = (FDtDataSet_fn_101085e0(0xcu, (*out_ebp), reg_ebx, (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        if (t15 == 0u)
        {
            eax = 0u;
        }
        else
        {
            eax = t15;
            xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(edi));
            xi_st32(XI_PTR(unsigned char *, eax + 8u), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, eax + 4u), (uint32_t)(0u));
        }
        t16 = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
        xi_st32(XI_PTR(unsigned char *, eax + 8u), (uint32_t)(esi));
        xi_st32(XI_PTR(unsigned char *, eax + 4u), (uint32_t)(t16));
        if (t16 != 0u)
        {
            ecx = t16;
            xi_st32(XI_PTR(unsigned char *, ecx + 8u), (uint32_t)(eax));
        }
        if (xi_ld32(XI_PTR(unsigned char *, eax + 8u)) != 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
            xi_st32(XI_PTR(unsigned char *, ecx + 4u), (uint32_t)(eax));
        }
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2au), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2au)) + 1u)));
        edi = arg_0x8;
    }
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return edi;
}
