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
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d11;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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

    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t1), (*out_edi), (*out_esi), (pnx_sp0_src - 0x28u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    t2 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x31u)) * 0xd00u + 0x3800u | (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u)) * 0xdu + 0x38u | ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u)) * 0xdu << 0x10u) + 0x380000u | 0x80000000u;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3f800000u));
    t3 = xi_ld32(pnx_sp0 + (-6)) + 0xcu;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t3));
    t4 = xi_ld32(pnx_sp0 + (-8)) + 0xau;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x201u));
    *out_edx = t4;
    { pnx_callee_eax = (*out_eax); *out_ecx = (XI_GLOBAL(uint32_t, 0x10621808u)); (CTkItemData_IsLoaded(0x201u, t4, t3, 0x3f800000u, 0u, t2, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x40u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_ebx = 0u;
    *out_edi = (uint32_t)(uintptr_t)(self) + 0x30u;
    CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 1u, 1u, (*out_ebx), (*out_edi), (*out_edx), (pnx_sp0_src - 0x34u), out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-8)) + 1u;
        edx = xi_ld32(pnx_sp0 + (-6)) + 8u;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x34u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(edx));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0xa2u));
        YkWndFriendMenuMess_fn_101c9d50(0u, XI_CAST(struct YkWndFriendMenuMess *, (*out_ecx)), (uint32_t)(uintptr_t)(self) + 0x34u, eax, 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_eax), (pnx_sp0_src - 0x38u), 0xa2u, eax, edx, (uint32_t)(uintptr_t)(self) + 0x34u, 0x80808080u, out_ecx, out_edx);
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-8)) + 1u;
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu));
        edx = xi_ld32(pnx_sp0 + (-6)) + 8u;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0xa2u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(int16_t)edx));
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(int16_t)eax));
        *out_edx = (uint32_t)(int16_t)edx;
        { xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(int16_t)eax)); xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(int16_t)edx)); xi_st32(pnx_sp0 + (-40), (uint32_t)(0xa2u)); xi_st32(pnx_sp0 + (-36), (uint32_t)(1u)); pnx_callee_eax = (uint32_t)(int16_t)eax; t6 = XiTextInputContext_getDisplayStringLen(0u, XI_CAST(unsigned char *, ecx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, &pnx_callee_esi); }
        t7 = (*out_edx);
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t6));
        *out_edx = t7;
        { xi_st32(pnx_sp0 + (-52), (uint32_t)(t6)); pnx_callee_eax = t6; t8 = XiTextInputContext_getDisplayString(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu))), (*out_esi), (*out_esi), (pnx_sp0_src - 0x38u), &pnx_callee_eax, &pnx_callee_esi); }
        t9 = (*out_edx);
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t8));
        pnx_gcall_at((pnx_sp0_src - 0x20u), 0x101c60e0u, 0x2u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)), 0u, 6u, t8, xi_ld32(pnx_sp0 + (-52)), xi_ld32(pnx_sp0 + (-48)), xi_ld32(pnx_sp0 + (-44)), 0xa2u, 1u);
    }
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xffffffd0u - (uint32_t)(uintptr_t)(self)));
    ebx = (uint32_t)(uintptr_t)(self) + 0x20u;
    edi = (uint32_t)(uintptr_t)(self) + 0x30u;
L_101e541d: ;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    t10 = edi - (uint32_t)(uintptr_t)(self) - 0x2eu;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_ebx = ebx;
    *out_edi = edi;
    CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), t10, 1u, (*out_ebx), (*out_edi), (*out_edx), (pnx_sp0_src - 0x34u), out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx))));
    d11 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)(uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi)) * (double)(XI_GLOBAL(float, 0x1033976cu)));
    xi_stf32(pnx_sp0 + (-56), (float)((float)d11));
    t12 = (uint32_t)(int16_t)(xi_ld32(pnx_sp0 + (-6)) + 1u);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t12));
    t13 = (uint32_t)(int16_t)(xi_ld32(pnx_sp0 + (-8)) + 0xcu);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t13));
    *out_eax = t13;
    *out_edx = xi_ld32(pnx_sp0 + (-8)) + 0xcu;
    t14 = xi_ld32(pnx_sp0 + (-8));
    { pnx_callee_eax = (*out_eax); t15 = YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u))), 0x3f800000u, xi_ld32(XI_PTR(unsigned char *, ebx)), 8u, 0u, t13, t12, cow_f2bits(d11), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x44u), xi_as_f32(cow_f2bits(d11)), xi_as_f32(0x3f800000u), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t16 = (*out_edx);
    if ((int32_t)(edi - (uint32_t)(uintptr_t)(self) - 0x2fu) < 3)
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
