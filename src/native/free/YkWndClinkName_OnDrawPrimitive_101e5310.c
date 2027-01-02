/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e5310 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndClinkName_OnDrawPrimitive_101e5310.h"
#include "CTkItemData_IsLoaded_1015bd70.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "XiTextInputContext_getDisplayStringLen_101c6060.h"
#include "XiTextInputContext_getDisplayString_101c6020.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"

uintptr_t YkWndClinkName_OnDrawPrimitive(uintptr_t self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(float *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    float l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10008020_v122 l_8;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d11;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_1012bf60_v5 *t1;
    uintptr_t t10;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_ebp;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    l_24.f_0 = (uintptr_t)(&l_8);
    t1 = *(struct o_1012bf60_v5 **)((unsigned char *)self + XI_BY(0x8, 0x10));
    l_8.f_0_2 = (uint16_t)0u;
    ((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    (XI_AT(-40) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t1, (*out_edi), (*out_esi), (uintptr_t)(&l_8), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
    l_24.f_0 = 0u;
    t2 = ((((((uint32_t)((int8_t)((struct o_101e5310_0 *)self)->a_0[0].f_31_1)) * 0xd00u) + 0x3800u) | ((((uint32_t)((int8_t)((struct o_101e5310_0 *)self)->a_0[0].f_32_1)) * 0xdu) + 0x38u)) | (((((uint32_t)((int8_t)((struct o_101e5310_0 *)self)->a_0[0].f_30_1)) * 0xdu) << 0x10u) + 0x380000u)) | 0x80000000u;
    l_28.f_0 = t2;
    l_2c.f_0 = 0u;
    l_30.f_0 = 0x3f800000u;
    t3 = ((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4 + 0xcu;
    l_34.f_0 = t3;
    t4 = l_8.f_0_4 + 0xau;
    *(uint32_t *)&l_38 = (uint32_t)t4;
    l_3c.f_0 = 0x201u;
    *out_edx = t4;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)g_10621808;
        ((XI_AT(-64) CTkItemData_IsLoaded(0x201u, t4, t3, 0x3f800000u, 0u, t2, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t5 = (*out_edx);
    l_24.f_0 = 1u;
    l_28.f_0 = 1u;
    l_2c.f_0 = 1u;
    l_30.f_0 = (uintptr_t)(&l_8);
    *out_ebx = 0u;
    *out_edi = self + 0x30u;
    (XI_AT(-52) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)(*(struct o_1012bf60_v5 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 1u, (uintptr_t)(&l_8), 1u, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    if ((*(struct o_1012d8c0_v106 **)((unsigned char *)self + XI_BY(0x2c, 0x58))) == 0)
    {
        eax = l_8.f_0_4 + 1u;
        edx = ((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4 + 8u;
        l_24.f_0 = 0x80808080u;
        l_28.f_0 = self + 0x34u;
        l_2c.f_0 = edx;
        l_30.f_0 = eax;
        l_34.f_0 = 0xa2u;
        (XI_AT(-56) YkWndFriendMenuMess_fn_101c9d50(0u, ((void *)(*out_ecx)), self + 0x34u, eax, 0u, 0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, (*out_eax), 0xa2u, eax, edx, self + 0x34u, 0x80808080u, out_ecx, out_edx));
    }
    else
    {
        eax = l_8.f_0_4 + 1u;
        ecx = (uintptr_t)(*(struct o_1012d8c0_v106 **)((unsigned char *)self + XI_BY(0x2c, 0x58)));
        edx = ((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4 + 8u;
        l_24.f_0 = 1u;
        l_28.f_0 = 0xa2u;
        l_2c.f_0 = (uint32_t)((uint32_t)((int16_t)((uint32_t)edx)));
        l_30.f_0 = (uint32_t)((uint32_t)((int16_t)((uint32_t)eax)));
        *out_edx = (uint32_t)((int16_t)((uint32_t)edx));
        {
            l_30.f_0 = (uint32_t)((uint32_t)((int16_t)((uint32_t)eax)));
            l_2c.f_0 = (uint32_t)((uint32_t)((int16_t)((uint32_t)edx)));
            l_28.f_0 = 0xa2u;
            l_24.f_0 = 1u;
            pnx_callee_eax = (uint32_t)((int16_t)((uint32_t)eax));
            t6 = (XI_AT(-52) XiTextInputContext_getDisplayStringLen(0u, (struct o_101c6060_1 *)ecx, (*out_esi), (struct o_101c6060_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_esi));
        }
        t7 = (uint32_t)(*out_edx);
        l_34.f_0 = t6;
        *out_edx = t7;
        {
            l_34.f_0 = t6;
            pnx_callee_eax = t6;
            t8 = (XI_AT(-56) XiTextInputContext_getDisplayString(0u, (uintptr_t)(*(struct o_1012d8c0_v106 **)((unsigned char *)self + XI_BY(0x2c, 0x58))), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_esi));
        }
        t9 = (*out_edx);
        *(uint32_t *)&l_38 = (uint32_t)t8;
        XI_CALL_AT(-32, (uintptr_t)c_101c60e0, 0x2u, (uintptr_t)0u, (uintptr_t)(*(struct o_1012d8c0_v106 **)((unsigned char *)self + XI_BY(0x2c, 0x58))), (uintptr_t)0u, 6u, (uintptr_t)t8, (uintptr_t)l_34.f_0, (uintptr_t)l_30.f_0, (uintptr_t)l_2c.f_0, (uintptr_t)0xa2u, (uintptr_t)1u);
    }
    l_c.f_0 = (uint32_t)(0xffffffd0u - (uint32_t)self);
    ebx = self + 0x20u;
    edi = self + 0x30u;
L_101e541d:;
    l_24.f_0 = 1u;
    l_28.f_0 = 1u;
    t10 = ((uint32_t)edi - (uint32_t)self) - 0x2eu;
    l_2c.f_0 = t10;
    l_30.f_0 = (uintptr_t)(&l_8);
    *out_ebx = ebx;
    *out_edi = edi;
    (XI_AT(-52) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)(*(struct o_1012bf60_v5 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 1u, (uintptr_t)(&l_8), t10, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    l_10.f_0 = (uint32_t)((uint32_t)((int8_t)(*((uint8_t *)edi))));
    l_24.f_0 = 0u;
    l_28.f_0 = 8u;
    l_2c.f_0 = 0u;
    l_30.f_0 = *(uint32_t *)&(*((float *)ebx));
    l_34.f_0 = 0x3f800000u;
    *(uint32_t *)&l_38 = *(uint32_t *)&(*((float *)ebx));
    d11 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)((int8_t)(*((uint8_t *)edi)))))) * ((double)g_1033976c)));
    l_38 = (float)((float)d11);
    t12 = (uint32_t)((int16_t)(((struct o_10008020_v122 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4 + 1u));
    l_3c.f_0 = t12;
    t13 = (uint32_t)((int16_t)(l_8.f_0_4 + 0xcu));
    l_40.f_0 = t13;
    *out_eax = t13;
    *out_edx = l_8.f_0_4 + 0xcu;
    t14 = l_8.f_0_4;
    {
        pnx_callee_eax = (*out_eax);
        t15 = (XI_AT(-68) YmMenuShape_ExtraDraw(0u, *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)), 0x3f800000u, *(uint32_t *)&(*((float *)ebx)), 8u, 0u, t13, t12, cow_f2bits(d11), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32(cow_f2bits(d11)), xi_as_f32(0x3f800000u), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t16 = (*out_edx);
    if (((int32_t)(((uint32_t)edi - (uint32_t)self) - 0x2fu)) < 3)
    {
        ebx = ebx + 4u;
        edi = edi + 1u;
        goto L_101e541d;
    }
    eax = t15;
    edx = t16;
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_18.f_0;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkName_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a10) YkWndClinkName_OnDrawPrimitive((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
