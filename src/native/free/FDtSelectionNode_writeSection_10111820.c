/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10111820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtSelectionNode_writeSection_10111820.h"
#include "FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112780_10112780.h"
#include "FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112810_10112810.h"
#include "GNString_fn_10109110_10109110.h"
#include "NetCellFont_Release_101090a0.h"

uint32_t FDtSelectionNode_writeSection(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    t1 = xi_ld32(self + (4));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1036bf4cu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x1036bf24u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    *out_ebx = arg1;
    *out_eax = t1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-16)));
    t2 = (uint32_t)(uintptr_t)(FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112810(arg1, 1u, 0x1036bf24u, 0x1036bf4cu, t1, 0u, (uint32_t)(uintptr_t)(self), 0u, edx, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)));
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    *out_edx = t3;
    t4 = (uint32_t)(uintptr_t)(pnx_gcall(0x10110f00u, 0x2u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, (uint32_t)(uintptr_t)(arg1)));
    t5 = (*out_edx);
    if (xi_ld16(self + (42)) == 0u)
    {
        eax = t4;
        edx = t5;
        esi = in_esi;
        loc_c = in_ebx;
        loc_10 = in_edi;
    }
    else
    {
        eax = t4;
        edx = t5;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
        (GNString_fn_10109110((uint32_t)(uintptr_t)(pnx_sp0 + (-8)), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t6 = (*out_edx);
        edx = t6;
        esi = xi_ld32(self + (52));
L_1011185d: ;
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            goto L_1011187e;
        }
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            goto L_1011187e;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0));
        t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (12))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))), (uint32_t)(uintptr_t)(arg1));
        t8 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) == 0u)
        {
            edx = t8;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            edx = t8;
            esi = eax;
        }
        goto L_1011185d;
    }
L_10111888: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x1036bf34u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x1036bf28u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    *out_ebx = arg1;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
    t11 = (uint32_t)(uintptr_t)(FDtObject_writeLine_DtObjectCFR13FDtFileWrit_10112780((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, 1u, 0x1036bf28u, 0x1036bf34u, 0u, 0u, edx, esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t12 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = esi;
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_edx = t12;
    return (t11 & 0xffffff00u) | 1u;
L_1011187e: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    t9 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), edx, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    esi = xi_ld32(pnx_sp0 + (-20));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    goto L_10111888;
    return eax;
}
