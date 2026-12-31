/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e5310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkName_OnDrawPrimitive_101e5310.h"
#include "CTkItemData_IsLoaded_1015bd70.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "XiTextInputContext_getDisplayStringLen_101c6060.h"
#include "XiTextInputContext_getDisplayString_101c6020.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"

uint32_t YkWndClinkName_OnDrawPrimitive(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x40u;
double d11;
    uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = (*out_edx);
    uint32_t t1;
    uint32_t t10;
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
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    t1 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x44u);
    CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t1), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, (pnx_sp0_src - 0x28u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), pnx_st, pnx_top, 0u, out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    t2 = (uint32_t)(int8_t)xi_ld8(self + (49)) * 0xd00u + 0x3800u | (uint32_t)(int8_t)xi_ld8(self + (50)) * 0xdu + 0x38u | ((uint32_t)(int8_t)xi_ld8(self + (48)) * 0xdu << 0x10u) + 0x380000u | 0x80000000u;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3f800000u));
    t3 = xi_ld32(pnx_sp0 + (-6)) + 0xcu;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t3));
    t4 = xi_ld32(pnx_sp0 + (-8)) + 0xau;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x201u));
    *out_edx = t4;
    (CTkItemData_IsLoaded(0x201u, t4, t3, 0x3f800000u, 0u, t2, 0u, 0u, ebx, edi, 0u, (pnx_sp0_src - 0x40u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_ebx = 0u;
    *out_edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u);
    (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 1u, 1u, ebx, edi, edx, (pnx_sp0_src - 0x34u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if (xi_ld32(self + (44)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-8)) + 1u;
        edx = xi_ld32(pnx_sp0 + (-6)) + 8u;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(edx));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0xa2u));
        pnx_esp = pnx_sp0_src - 0x20u;
        YkWndFriendMenuMess_fn_101c9d50(0u, XI_CAST(struct YkWndFriendMenuMess *, (*out_ecx)), (uint32_t)(uintptr_t)(self + 0x34u), eax, edx, (uint32_t)(uintptr_t)(self + 0x34u), 0x80808080u, eax, in_ebp, ebx, edi, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, (pnx_esp - 0x18u), 0xa2u, eax, edx, (uint32_t)(uintptr_t)(self + 0x34u), 0x80808080u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-8)) + 1u;
        ecx = xi_ld32(self + (44));
        edx = xi_ld32(pnx_sp0 + (-6)) + 8u;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0xa2u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(int16_t)edx));
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(int16_t)eax));
        *out_edx = (uint32_t)(int16_t)edx;
        pnx_esp = pnx_sp0_src - 0x20u;
        t6 = XiTextInputContext_getDisplayStringLen(0u, XI_CAST(unsigned char *, ecx), in_esi, in_esi, (pnx_esp - 0x14u), out_eax, &pnx_callee_esi);
        t7 = (*out_edx);
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t6));
        *out_edx = t7;
        pnx_esp = pnx_sp0_src - 0x20u;
        t8 = XiTextInputContext_getDisplayString(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(xi_ld32(self + (44)))), 0u, 0u, (pnx_sp0_src - 0x38u), out_eax, &pnx_callee_esi);
        t9 = (*out_edx);
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t8));
        pnx_esp = pnx_sp0_src - 0x30u;
        pnx_gcall_at(pnx_esp, 0x101c60e0u, 0x2u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (44))), 0u, 6u, (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-52))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-48))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-44))), 0xa2u, 1u);
    }
    xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)(0xffffffd0u - (uint32_t)(uintptr_t)(self)));
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u);
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u);
L_101e541d: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    t10 = (uint32_t)(uintptr_t)(edi - (uint32_t)(uintptr_t)(self) - 0x2eu);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_ebx = ebx;
    *out_edi = edi;
    pnx_esp = pnx_sp0_src - 0x20u;
    (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), t10, 1u, ebx, edi, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-16), (uint32_t)((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi) + (0))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-48), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-56), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
    d11 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)(uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi) + (0)) * (double)(XI_GLOBAL(float, 0x1033976cu)));
    xi_stf32(pnx_sp0 + (-56), (float)((float)d11));
    t12 = (uint32_t)(int16_t)(xi_ld32(pnx_sp0 + (-6)) + 1u);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t12));
    t13 = (uint32_t)(int16_t)(xi_ld32(pnx_sp0 + (-8)) + 0xcu);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t13));
    *out_eax = t13;
    *out_edx = xi_ld32(pnx_sp0 + (-8)) + 0xcu;
    t14 = xi_ld32(pnx_sp0 + (-8));
    t15 = YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, xi_ld32(self + (24))), 0x3f800000u, (uint32_t)(xi_ld32((const unsigned char *)(uintptr_t)(ebx))), 8u, 0u, t13, t12, cow_f2bits(d11), 0u, ebx, edi, edx, in_esi, in_fswx, in_ebp, ebx, edi, in_esi, (pnx_esp - 0x24u), cow_f2bits(d11), 0x3f800000u, 0u, pnx_st, pnx_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t16 = (*out_edx);
    if ((int32_t)(uintptr_t)(edi - (uint32_t)(uintptr_t)(self) - 0x2fu) < 3)
    {
        ebx = ebx + 4u;
        edi = edi + 1u;
        goto L_101e541d;
    }
    eax = t15;
    edx = t16;
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-24));
    *out_edx = edx;
    return eax;
}
