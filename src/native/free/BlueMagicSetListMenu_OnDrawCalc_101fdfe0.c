/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fdfe0 */
#define XI_TYPED
#include "BlueMagicSetListMenu_OnDrawCalc_101fdfe0.h"
#include "menu_bluinven_fn_101fd290_101fd290.h"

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
/* not converted yet: menu_bluinven_fn_101fd980 */
#ifdef XI_JUDGE32
#include "menu_bluinven_fn_101fd980_101fd980.h"
#ifdef XI_STACK
#define menu_bluinven_fn_101fd980(sp, a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(menu_bluinven_fn_101fd980)((struct menu_bluinven *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define menu_bluinven_fn_101fd980(sp, a0, a1, a2, a3, a4) ((uintptr_t)(uint32_t)(menu_bluinven_fn_101fd980)((struct menu_bluinven *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t menu_bluinven_fn_101fd980(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define menu_bluinven_fn_101fd980(sp, ...) (menu_bluinven_fn_101fd980)(__VA_ARGS__)
#endif
uintptr_t BlueMagicSetListMenu_OnDrawCalc(struct o_101fdfe0_0 *self, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_101fdfe0_v39 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (self->f_15 != 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_15;
        if (self->f_16 != 0u)
        {
            edx = in_edx;
        }
        else
        {
            *out_edx = in_edx;
            t3 = (XI_AT(-12) menu_bluinven_fn_101fd290((struct o_101fd290_0 *)self, (uintptr_t)(&self->a_38[1]), (uintptr_t)(&self->a_38[1]), out_edx));
            t4 = (*out_edx);
            self->f_16 = (uint8_t)((uint8_t)t3);
            edx = t4;
        }
    }
    else
    {
        *out_edx = in_edx;
        t1 = ((uint32_t)menu_bluinven_fn_101fd980(-8, (uintptr_t)self, reg_ebp, reg_ebx, reg_edi, reg_esi));
        t2 = (*out_edx);
        self->f_15 = (uint8_t)((uint8_t)t1);
        edx = t2;
    }
    if (((int32_t)g_10663aa8) >= 512)
    {
        eax = g_10663aa8;
        goto L_101fe09e;
    }
    eax = g_10663aa8;
    *out_edx = edx;
    t5 = (uintptr_t)g_10621808;
    t6 = ((struct o_101fdfe0_v39 *)CTkItemData_GetItemDataMenber(-12, 0x0u, t5, ((uint32_t)eax) + 0x7080u, reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 == 0)
    {
        eax = (uintptr_t)t6;
        edx = t8;
        goto L_101fe09e;
    }
    eax = (uintptr_t)t6;
    ecx = t7;
    edx = t8;
    if (((int8_t)((struct o_101fdfe0_v39 *)eax)->f_1530->f_0) >= 0)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_101fdfe0_v39 *)eax)->f_1530->f_0;
        esi = (uintptr_t)((struct o_101fdfe0_v39 *)eax)->f_1530;
        eax = g_10663aa8;
        t10 = g_106638a8[(int32_t)((uint32_t)eax)];
        g_106638a8[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)(((t10 ^ ((uint32_t)ecx)) & 0xfu) ^ t10));
        edx = ((uint32_t)edx & 0xffffff00u) | t10;
    }
    else
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_101fdfe0_v39 *)eax)->f_1530->f_0;
        esi = (uintptr_t)((struct o_101fdfe0_v39 *)eax)->f_1530;
        eax = g_10663aa8;
        t9 = g_106638a8[(int32_t)((uint32_t)eax)];
        g_106638a8[(int32_t)((uint32_t)eax)] = (uint8_t)((t9 & 0xf8u) | 8u);
        ecx = ((((uint32_t)ecx) & 0xffffff00u) | (t9 & 0xf8u)) | 8u;
    }
    t11 = (uintptr_t)g_10621808;
    t12 = g_106638a8[(int32_t)((uint32_t)eax)];
    t13 = ((struct o_1003e640_0 *)esi)->f_1;
    g_106638a8[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)((t12 & 0xfu) ^ (t13 << 4u)));
    g_10663aa8 = (uint32_t)(((uint32_t)eax) + 1u);
    arg_0x4 = ((uint32_t)eax) + 0x7081u;
    *out_edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((t12 & 0xfu) ^ (t13 << 4u)));
    return ((uint32_t)CTkItemData_GetItemDataMenber(0, 0x0u, t11, arg_0x4, ((uint32_t)eax) + 0x7081u, reg_ebp, reg_ebx, reg_edi, ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((t12 & 0xfu) ^ (t13 << 4u))), reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
L_101fe09e:;
    *out_edx = edx;
    return eax;
}

#undef CTkItemData_GetItemDataMenber
#undef menu_bluinven_fn_101fd980

/* the judge's shim includes this file and calls it with 32-bit words */
#define BlueMagicSetListMenu_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) BlueMagicSetListMenu_OnDrawCalc((struct o_101fdfe0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
