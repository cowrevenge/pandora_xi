/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023c0d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwYesNoMenu_DrawMessageText_1023c0d0.h"
#include "CIwHnListNew_OnDrawPrimitive_shared_step_1011d7f0.h"
#include "KaBuffData_ctor_1018d2b0.h"
#include "TextInputFiles_Append_1018d440.h"
#include "XiString_c_str_1018d470.h"
#include "XiString_dtor_1018d250.h"

void CIwYesNoMenu_DrawMessageText(uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_20;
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
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
    xi_st16(pnx_sp0 + (-14), (uint16_t)((uint16_t)((t1 >> 0x10u) + 0xffe4u)));
    *out_eax = arg2;
    *out_edx = t1;
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-24)));
    t2 = (KaBuffData_ctor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        eax = t2;
        edi = in_edi;
    }
    else
    {
        edx = t3;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
        esi = arg1;
        edi = arg1;
L_1023c100: ;
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        *out_edx = edx;
        t4 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));
        t5 = (TextInputFiles_Append((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), 0u, 0u, 0u, 0u, edi, esi, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t6 = (*out_edx);
        if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (0)) != 0u)
        {
            eax = (t5 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (0));
            edx = t6;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1034f2b8u));
            loc_20 = 0x1034f2b8u;
        }
        else
        {
            eax = (t5 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (0));
            edx = t6;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0x10388368u));
            loc_20 = 0x10388368u;
        }
        *out_edx = edx;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
        (TextInputFiles_Append((uint32_t)(uintptr_t)(pnx_sp0 + (-12)), 0u, 0u, 0u, 0u, edi, esi, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t7 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
        {
            edx = t7;
            edi = esi + 4u;
            esi = esi + 4u;
            goto L_1023c100;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        edi = xi_ld32(pnx_sp0 + (-28));
    }
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-24)));
    t8 = (XiString_c_str(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), &pnx_callee_eax), 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t8));
    *out_edx = t10;
    t11 = (CIwHnListNew_OnDrawPrimitive_shared_step(t8, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), 0u, 0u, edi, edx, esi, edx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t12 = (*out_edx);
    (XiString_dtor((uint32_t)(uintptr_t)(pnx_sp0 + (-12)), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_edi = edi;
    return;
}
