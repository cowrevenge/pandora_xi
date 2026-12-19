/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10197fd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsChatFilterConfigMenu_OnDrawPrimitive_10197fd0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "FsChatFilterConfigMenu__getIcon_10198240.h"
#include "YmMenuShape_Draw_1011fb60.h"

void FsChatFilterConfigMenu_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
uint32_t eax;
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
;
    switch (pnx_entry)
    {
    case 0x10197fefu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_10197fef;
    case 0x10198074u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_10198074;
    default: break;
    }
E_10197fd0:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    edx = in_edx;
    esi = 0u;
L_10197fef: ;
E_10197fef:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi + 1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_ebx = esi + 1u;
    *out_edi = (uint32_t)(uintptr_t)(self);
    *out_eax = esi + xi_ld32(self + (24));
    t1 = xi_ld32(self + (24));
    t2 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-24)));
    t3 = (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, t2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), esi + 1u, 1u, 1u, 0u, 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_ecx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x80808080u));
    t5 = xi_ld16(XI_PTR(unsigned char *, 0x10379a28u + esi * 4u + t1 * 4u + 2u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0xbu));
    *out_edx = t5;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));
    t6 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xbu, (uint32_t)(uintptr_t)(t5));
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t6));
    t8 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t8));
    t9 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8)) + 0x21u;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t9));
    *out_eax = t8;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-4)));
    t10 = pnx_gcall(0x101907e0u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(t6), 0x80808080u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-8))));
    t11 = esi + xi_ld32(self + (24));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-24)));
    t12 = (uint32_t)(uintptr_t)(FsChatFilterConfigMenu__getIcon((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t11, t10, (uint32_t *)(uintptr_t)(out_ecx)));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x80808080u));
    t13 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t13));
    t14 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t14));
    *out_edx = t14;
    t15 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t12 * 4u + 0x1cu))), t14, t13, 0x80808080u, 0u, 0u, in_ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t12 * 4u + 0x1cu))), in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, edx, esi, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t16 = (*out_edx);
    if ((int32_t)(esi + 1u) < 14)
    {
        edx = t16;
        esi = esi + 1u;
        goto L_10197fef;
    }
    eax = t15;
    edx = t16;
E_10198074:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    *out_edx = edx;
    return;
}
