/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a6e00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EquipSetMenu_OnDrawPrimitive_101a6e00.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "EquipSetMenu_get_set_entry_101a8960.h"
#include "FsTinyString_drawStringSegment_101b9760.h"
#include "XiTextInputContext_getDisplayStringLen_101c6060.h"
#include "XiTextInputContext_getDisplayString_101c6020.h"

void EquipSetMenu_OnDrawPrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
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
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    edx = in_edx;
    edi = 0u;
L_101a6e21: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi + 1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_ebx = edi + 1u;
    *out_edi = edi;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-24)));
    t1 = (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), edi + 1u, 1u, 1u, ebx, edi, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    if (xi_ld32(self + (28)) == 0u)
    {
        eax = t1;
        edx = t2;
        ebx = edi + 1u;
        goto L_101a6e71;
    }
    eax = t1;
    ecx = xi_ld32(self + (28));
    edx = t2;
    ebx = edi + 1u;
    if (xi_ld32(self + (32)) != edi) goto L_101a6e71;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x4bu));
    t3 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6)) + 2u;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t3));
    t4 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) + 8u;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t4));
    *out_edx = t3;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t5 = XiTextInputContext_getDisplayStringLen(0u, XI_CAST(unsigned char *, ecx), in_esi, in_esi, &pnx_callee_eax, &pnx_callee_esi);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t5));
    *out_edx = t6;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-40)));
    t7 = XiTextInputContext_getDisplayString((uint32_t)(uintptr_t)(xi_ld32(self + (28))), XI_CAST(unsigned char *, t5), 0u, 0u, &pnx_callee_eax, &pnx_callee_esi);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t7));
    *out_edx = t8;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-24)));
    t9 = pnx_gcall(0x101c60e0u, 0x2u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (28))), 0u, 6u, (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-44))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), 0x4bu, 1u);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
L_101a6e9c: ;
    if ((int32_t)ebx < 20)
    {
        edi = ebx;
        goto L_101a6e21;
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    *out_edx = edx;
    return;
L_101a6e71: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x4bu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
    t11 = EquipSetMenu_get_set_entry(XI_CAST(unsigned char *, xi_ld32(self + (20))), edi);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t11));
    t12 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6)) + 2u;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t12));
    t13 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) + 8u;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t13));
    *out_edx = t13;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-24)));
    t14 = FsTinyString_drawStringSegment(XI_CAST(unsigned char *, xi_ld32(self + (24))), t13, t12, t11, 0x80808080u, 0x4bu, ebx, edx, 0u);
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
    goto L_101a6e9c;
}
