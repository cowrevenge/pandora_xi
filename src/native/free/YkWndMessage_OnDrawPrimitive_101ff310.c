/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ff310 */
#define XI_TYPED
#include "YkWndMessage_OnDrawPrimitive_101ff310.h"
#include "CTkMenuMng_IsDrawWindow_1015ec50.h"
#include "StringPageDestroyAll_10152f20.h"
#include "XiTextInputContext_getDisplayStringLen_101c6060.h"
#include "XiTextInputContext_getDisplayString_101c6020.h"
#include "XiTextInputContext_unlockEnterKey_101c6800.h"
#include "menu_cnqframe_fn_101ca4e0_101ca4e0.h"
#include "mojishadow_10129f00.h"

void YkWndMessage_OnDrawPrimitive(struct o_101ff310_0 *self, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    void *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (self->a_0[0].f_1c_4 == 0)
    {
        eax = self->a_0[0].f_1c_4;
        goto L_101ff3d1;
    }
    eax = self->a_0[0].f_1c_4;
    if (self->a_0[0].f_14_2 == 2u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | self->a_0[0].f_14_2;
        edi = (in_edi & 0xffff0000u) | self->a_0[0].f_16_2;
        goto L_101ff333;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | self->a_0[0].f_14_2;
    edi = (in_edi & 0xffff0000u) | self->a_0[0].f_16_2;
    if (((uint16_t)eax) != 7u)
    {
        edx = in_edx;
        goto L_101ff361;
    }
L_101ff333:;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll(((void *)(*out_ecx)), 0x22u, (*out_edx), 9u, 0x22u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_edx);
    t3 = (uint32_t)((int16_t)self->a_0[0].f_18_2);
    *out_eax = t3;
    *out_ecx = (uint32_t)((int16_t)edi);
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        t4 = ((XI_AT(-44) mojishadow((uint32_t)((int16_t)edi), t3, t1, 0u, 0x804060a0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (XI_AT(-48) menu_cnqframe_fn_101ca4e0((uintptr_t)t5, (*out_edx), reg_esi, (uint8_t *)t1, out_ecx, out_edx));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    edi = edi + (uint32_t)t7;
L_101ff361:;
    *out_eax = eax;
    t9 = (uint32_t)(XI_AT(-16) CTkMenuMng_IsDrawWindow((void *)(&g_10621838), (uintptr_t)(&g_103798e0), reg_edi, (*out_edx), reg_esi, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (((uint8_t)t9) == 0u)
    {
        eax = (uint32_t)((int16_t)((struct o_1012bd10_v218 *)g_1062193c)->f_32);
        ecx = (uint32_t)((int16_t)self->a_0[0].f_18_2);
        edx = g_1062193c;
        edi = (uint32_t)((int16_t)edi);
        eax = ((uint32_t)eax) - 0x14u;
    }
    else
    {
        eax = (uint32_t)((int16_t)((struct o_1012bd10_v218 *)g_1062193c)->f_32);
        ecx = (uint32_t)((int16_t)self->a_0[0].f_18_2);
        edx = g_1062193c;
        edi = (uint32_t)((int16_t)edi);
        eax = ((uint32_t)eax) - 0x64u;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t10 = (XI_AT(-28) XiTextInputContext_getDisplayStringLen(0u, (struct o_101c6060_1 *)self->a_0[0].f_1c_4, reg_esi, (struct o_101c6060_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_esi));
    }
    t11 = (*out_edx);
    *out_edx = t11;
    {
        pnx_callee_eax = t10;
        t12 = (uint32_t)(XI_AT(-32) XiTextInputContext_getDisplayString(0u, self->a_0[0].f_1c_4, reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_esi));
    }
    t13 = (*out_edx);
    *out_edx = t13;
    XI_CALL_AT(-8, (uintptr_t)c_101c60e0, 0x2u, (uintptr_t)0u, (uintptr_t)self->a_0[0].f_1c_4, (uintptr_t)0u, 6u, (uintptr_t)t12, (uintptr_t)t10, (uintptr_t)edi, (uintptr_t)ecx, (uintptr_t)eax, (uintptr_t)1u);
    t14 = (*out_edx);
    t15 = self->a_0[0].f_18_2;
    t16 = self->a_0[0].f_1c_4;
    ((struct o_101a5af0_v740 *)t16)->f_6a8 = edi;
    t17 = ((uint32_t)((int16_t)t15)) - 0x88u;
    ((struct o_101a5af0_v740 *)t16)->f_6ac = t17;
    *out_edx = t14;
    {
        *out_ecx = self->a_0[0].f_1c_4;
        *out_edx = t14;
        {
            XiTextInputContext_unlockEnterKey(t17, out_ecx, out_edx);
            *out_eax = 0u;
            return;
        }
    }
L_101ff3d1:;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMessage_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) YkWndMessage_OnDrawPrimitive((struct o_101ff310_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
