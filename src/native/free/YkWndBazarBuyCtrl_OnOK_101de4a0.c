/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101de4a0 */
#define XI_TYPED
#include "YkWndBazarBuyCtrl_OnOK_101de4a0.h"
#include "CTkItemCtrl_Open_1013a870.h"
#include "gpBazaarGetPriceIncludingTax_100fd820.h"
#include "menu_itemctrl_fn_101de080_101de080.h"

/* not converted yet: pgcBazaarYouList */
#ifdef XI_JUDGE32
#include "pgcBazaarYouList_100e0300.h"
#define pgcBazaarYouList(a0) ((uintptr_t)(uint32_t)(pgcBazaarYouList)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t pgcBazaarYouList(uintptr_t);
#endif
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
uint32_t YkWndBazarBuyCtrl_OnOK(struct o_101de4a0_0 *self, uint32_t arg1, uintptr_t arg2, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_10;
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (self->f_8 == 0)
    {
        eax = in_eax;
        edx = self->f_8;
        goto L_101de59e;
    }
    edx = self->f_8;
    if (((int32_t)((uint8_t)arg1)) >= ((int16_t)self->f_4))
    {
        eax = (uint32_t)((int16_t)self->f_4);
        goto L_101de59e;
    }
    t1 = ((struct o_101de4a0_v5 *)edx)->a_48[(uint8_t)arg1].f_0_4;
    *out_ecx = (uint8_t)arg1;
    *out_edx = edx;
    t2 = pgcBazaarYouList(t1);
    t3 = (uint32_t)(*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0)
    {
        eax = t2;
        edx = t4;
        goto L_101de59e;
    }
    ecx = t3;
    edi = t2;
    t5 = (((uint32_t)ecx) & 0xffff0000u) | ((struct o_101de4a0_v12 *)edi)->f_2c;
    t6 = ((struct o_101de4a0_v12 *)edi)->f_c;
    *out_edx = t6;
    {
        l_10.f_0 = (uint32_t)in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        pnx_callee_eax = (*out_eax);
        t7 = (gpBazaarGetPriceIncludingTax(t6, 1u, t5, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t8 = (*out_edx);
    if ((uint32_t)t7 > (uint32_t)arg2)
    {
        eax = arg2;
        edx = t8;
        goto L_101de59e;
    }
    edx = t8;
    ebx = t7;
    *out_edx = edx;
    t9 = ((struct o_101de4a0_v12 *)edi)->f_0;
    t10 = CTkItemData_GetItemDataMenber(-24, 0x0u, (uintptr_t)g_10621808, t9, (*out_eax), reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t11 = (*out_edx);
    if (t10 == 0)
    {
        eax = t10;
        edx = t11;
        goto L_101de59e;
    }
    eax = t10;
    *out_eax = eax;
    *out_edx = self->f_0;
    t12 = self->f_0;
    t13 = XI_CALL_AT(-16, (uintptr_t)((struct o_1000fe50_1 *)t12)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)0u, (uintptr_t)eax);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (t13 == 0)
    {
        eax = t13;
        edx = t15;
        goto L_101de59e;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
    if (eax == 0x80404040u)
    {
        goto L_101de59e;
    }
    t16 = self->f_8;
    self->f_10 = (uint8_t)1u;
    t17 = ((struct o_101de4a0_v5 *)t16)->a_48[(uint8_t)arg1].f_0_1;
    self->f_12 = (uint16_t)((uint8_t)arg1);
    self->f_11 = (uint8_t)((uint8_t)t17);
    if (ebx == 0)
    {
        eax = t16;
        edx = ((uint32_t)edx & 0xffff0000u) | ((uint8_t)arg1);
        ebp = ((struct o_101de4a0_v12 *)edi)->f_4;
    }
    else
    {
        ebp = ((struct o_101de4a0_v12 *)edi)->f_4;
        t18 = xi_divu((uint32_t)arg2, (uint32_t)ebx);
        t19 = xi_modu((uint32_t)arg2, (uint32_t)ebx);
        if (((int32_t)ebp) <= ((int32_t)t18))
        {
            eax = t18;
            edx = t19;
        }
        else
        {
            eax = t18;
            edx = t19;
            ebp = eax;
        }
    }
    if (ebp == 0)
    {
        goto L_101de59e;
    }
    g_1066347c = ebx;
    t20 = ((struct o_101de4a0_v12 *)edi)->f_0;
    g_10663478.f_0_2 = (uint16_t)((uint16_t)t20);
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = ((uint32_t)eax & 0xffff0000u) | t20;
        t21 = (menu_itemctrl_fn_101de080((struct o_101de080_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t22 = (uint32_t)(*out_edx);
    *out_ebx = ebx;
    *out_edx = t22;
    t23 = (XI_AT(-40) CTkItemCtrl_Open(0u, (struct o_1013a870_1 *)g_10578200, t21, 0u, 1u, ebp, (uintptr_t)c_101de5b0, (*out_ebx), reg_edi, reg_esi, in_zf, (*out_ebx), &pnx_callee_ebx, out_ecx, &pnx_callee_esi));
    t24 = (uint32_t)(*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t24;
    return ((uint32_t)t23 & 0xffffff00u) | 1u;
L_101de59e:;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef pgcBazaarYouList
#undef CTkItemData_GetItemDataMenber
#undef l_10
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBazarBuyCtrl_OnOK(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a9) YkWndBazarBuyCtrl_OnOK((struct o_101de4a0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
