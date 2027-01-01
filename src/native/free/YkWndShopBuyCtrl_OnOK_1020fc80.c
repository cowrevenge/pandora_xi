/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020fc80 */
#define XI_TYPED
#include "YkWndShopBuyCtrl_OnOK_1020fc80.h"
#include "CTkItemCtrl_Open_1013a870.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row_1020f860.h"
#include "gcItemOneSpeaceGet_100eb800.h"
#include "gcShopItemList_100f8a80.h"

/* not converted yet: CTkItemData_GetItemDataMenber */
#ifdef XI_JUDGE32
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#ifdef XI_STACK
#define CTkItemData_GetItemDataMenber(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CTkItemData_GetItemDataMenber)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define CTkItemData_GetItemDataMenber(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CTkItemData_GetItemDataMenber)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t CTkItemData_GetItemDataMenber(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkItemData_GetItemDataMenber(sp, ...) (CTkItemData_GetItemDataMenber)(__VA_ARGS__)
#endif
uint32_t YkWndShopBuyCtrl_OnOK(struct o_1020fc80_0 *self, uint32_t arg1, uintptr_t arg2, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_100013c0_t3 l_30;
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    uintptr_t l_c;
    struct x_YmMcb l_8;
    struct x_YmMcb l_4;
    struct o_10001e70_v187 a_4;
    a_4.f_0_4 = arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_1000fe50_1 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    if (self->f_8 == 0)
    {
        eax = in_eax;
        edx = (uintptr_t)self->f_8;
        goto L_1020fd4a;
    }
    edx = (uintptr_t)self->f_8;
    if (((int32_t)((uint8_t)arg1)) >= ((int16_t)self->f_4))
    {
        eax = (uint32_t)((int16_t)self->f_4);
        goto L_1020fd4a;
    }
    t1 = ((struct o_1020f960_v439 *)edx)->a_48[(uint8_t)arg1].f_0;
    l_20.f_0 = t1;
    l_24.f_0 = (uintptr_t)(&l_c);
    *out_eax = (((uint8_t)arg1) * 8u) - ((uint8_t)arg1);
    *out_edx = (uintptr_t)(&l_c);
    t2 = gcShopItemList((struct o_10004ed0_0 *)(&l_c), t1, (*out_eax));
    t3 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_1020fd4a;
    }
    edx = t3;
    ebx = t1;
    if (((struct o_1020fc80_v61 *)l_c)->f_0 > (uint32_t)arg2)
    {
        eax = arg2;
        goto L_1020fd4a;
    }
    ebp = l_c;
    if (((uint32_t)ebp + 0xcu) == 0u)
    {
        eax = arg2;
        goto L_1020fd4a;
    }
    ebp = (uint32_t)ebp + 0xcu;
    l_20.f_0 = (uint32_t)(*((uint16_t *)ebp));
    *out_eax = arg2;
    *out_edx = edx;
    t4 = CTkItemData_GetItemDataMenber(-36, 0x0u, (uintptr_t)g_10621808, *((uint16_t *)ebp), (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t5 = (*out_edx);
    if (t4 == 0)
    {
        eax = t4;
        edx = t5;
        goto L_1020fd4a;
    }
    eax = t4;
    edi = t4;
    l_20.f_0 = edi;
    l_24.f_0 = ebp;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_0;
    t6 = self->f_0;
    t7 = XI_CALL_AT(-28, (uintptr_t)t6->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)ebp, (uintptr_t)edi);
    t8 = (*out_edx);
    if (t7 == 0)
    {
        eax = t7;
        edx = t8;
        goto L_1020fd4a;
    }
    eax = t7;
    edx = t8;
    if (eax == 0x80404040u)
    {
        goto L_1020fd4a;
    }
    l_20.f_0 = (uintptr_t)(&l_8);
    l_24.f_0 = (uintptr_t)(&l_4);
    t9 = l_c;
    l_28.f_0 = t9;
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = t9;
    {
        l_20.f_0 = (uintptr_t)(&l_8);
        pnx_callee_eax = (*out_eax);
        t10 = ((XI_AT(-44) YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row((uintptr_t)self, (struct o_1008edc0_3 *)t9, (uintptr_t)(&l_4), (struct o_10004eb0_0 *)(*out_ebx), (struct o_10001e70_v187 *)(*out_edi), (*out_esi), in_zf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 == 0x80404040u)
    {
        eax = t10;
        edx = t12;
        goto L_1020fd4a;
    }
    ecx = t11;
    edx = t12;
    l_20.f_0 = (uintptr_t)(&a_4);
    *out_ebx = ebx;
    *out_eax = (uintptr_t)(&a_4);
    *out_edx = edx;
    t13 = (XI_AT(-36) gcItemOneSpeaceGet((void *)(*out_ecx), (uintptr_t)(&a_4), (*out_ebx), (*out_edx), out_ecx, out_edx));
    t14 = (*out_edx);
    if (((uint8_t)t13) != 0u)
    {
        goto L_1020fd56;
    }
    eax = t13;
    edx = t14;
    l_20.f_0 = 0x80u;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t15 = (XI_AT(-36) ChatLog_AddMessage7Code37B((struct o_100a31d0_v56 *)g_10578158, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, in_zf, 0x80u, 0x80u >> 8, 0x80u >> 16, &pnx_callee_eax, out_edx));
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
L_1020fd4a:;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1020fd56:;
    t17 = l_c;
    self->f_10 = (uint8_t)1u;
    self->f_11 = (uint8_t)((uint8_t)ebx);
    if (((struct o_1020fc80_v61 *)t17)->f_0 == 0u)
    {
        eax = t17;
        ecx = *((struct o_1020fc80_v43 *)edi)->f_14c0;
        edx = (uintptr_t)((struct o_1020fc80_v43 *)edi)->f_14c0;
    }
    else
    {
        ecx = *((struct o_1020fc80_v43 *)edi)->f_14c0;
        esi = ((struct o_1020fc80_v61 *)t17)->f_0;
        t18 = xi_divu((uint32_t)arg2, esi);
        t19 = xi_modu((uint32_t)arg2, esi);
        if (((int32_t)ecx) <= ((int32_t)t18))
        {
            eax = t18;
            edx = t19;
        }
        else
        {
            eax = t18;
            edx = t19;
            ecx = eax;
        }
    }
    if (ecx == 0)
    {
        goto L_1020fd4a;
    }
    l_20.f_0 = 0u;
    l_24.f_0 = 0u;
    l_28.f_0 = (uintptr_t)c_1020fdb0;
    l_2c.f_0 = ecx;
    l_30.f_0 = 1u;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    t20 = (XI_AT(-52) CTkItemCtrl_Open(0u, (struct o_1013a870_1 *)g_10578200, 0u, 0u, 1u, ecx, (uintptr_t)c_1020fdb0, (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), &pnx_callee_ebx, out_ecx, &pnx_callee_esi));
    t21 = (*out_edx);
    *out_ebx = l_10.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    *out_edx = t21;
    return ((uint32_t)t20 & 0xffffff00u) | 1u;
}

#undef CTkItemData_GetItemDataMenber
#undef a_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndShopBuyCtrl_OnOK(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a9) YkWndShopBuyCtrl_OnOK((struct o_1020fc80_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
