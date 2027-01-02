/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fbe40 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndMapList_DisableEdit_101fbe40.h"
#include "XiTextInputContext_getString_101c5e50.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"
#include "YkWndMapMain_RenameMark_101f8e30.h"

void YkWndMapList_DisableEdit(uint32_t pnx_entry, struct o_101fbe40_1 *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, struct o_101fbe40_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_100057d0_v234 *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fbe5c;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fbe66;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fbe70;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fbe7f;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fbe86;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fbe94;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fbea8;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101fbeb3;
        default:
            break;
    }
    if (((uint8_t)arg1) == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg1);
        edx = in_edx;
    }
    else
    {
        if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70))) == 0)
        {
            eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg1);
            edx = in_edx;
        }
        else
        {
            ecx = *(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70));
            t1 = (XI_AT(-12) XiTextInputContext_getString((struct o_101c5e50_0 *)ecx, 0u, 0u, ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg1), (*out_edx), &pnx_callee_eax, out_edx));
            t2 = (*out_ecx);
            eax = t1;
            ecx = t2;
            edx = (uintptr_t)(&self->a_0[0].f_3c_4);
        L_101fbe5c:;
        E_101fbe5c:;
            t3 = ((struct o_10001240_v247 *)eax)->f_0;
            ((struct o_10001240_v247 *)edx)->f_0 = (uint8_t)((uint8_t)t3);
            if (((uint8_t)t3) != 0u)
            {
                eax = (uintptr_t)(&((struct o_10001240_v247 *)eax)->p_1);
                ecx = ((uint32_t)ecx & 0xffffff00u) | t3;
                edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
                goto L_101fbe5c;
            }
            eax = (uintptr_t)(&((struct o_10001240_v247 *)eax)->p_1);
            edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
        }
    E_101fbe66:;
        if (g_10663888 != 0)
        {
            ecx = g_10663888;
        E_101fbe70:;
            t4 = self->a_0[0].f_14_4;
            *out_eax = (uintptr_t)(&self->a_0[0].f_3c_4);
            *out_edx = t4;
            t5 = (YkWndMapMain_RenameMark((struct o_101f8e30_0 *)((struct o_101fbe40_v55 *)ecx), 0u, t4, (struct o_101f8e30_3 *)(&self->a_0[0].f_3c_4), &pnx_callee_eax, &pnx_callee_edi, out_edx), pnx_callee_eax);
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
        }
    }
E_101fbe7f:;
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70))) != 0)
    {
        ecx = *(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70));
    E_101fbe86:;
        *out_eax = (uintptr_t)((struct o_100057d0_t3 *)ecx)->f_0;
        *out_edx = edx;
        t7 = ((struct o_100057d0_t3 *)ecx)->f_0;
        t8 = XI_CALL_AT(-4, (uintptr_t)t7->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100057d0_t3 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t9 = (*out_edx);
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70)) = 0u;
        eax = t8;
        edx = t9;
    }
E_101fbe94:;
    ((XI_AT(-12) XiTextInputManager_textInputManagerOn((struct o_101c6870_0 *)g_10662da0, 0, reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    if ((*(struct o_n22466 **)((unsigned char *)self + XI_BY(0x8, 0x10))) != 0)
    {
        eax = (uintptr_t)(*(struct o_n22466 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
    E_101fbea8:;
        ((struct o_10131b70_v192 *)eax)->f_61 = (uint8_t)1u;
        (*(struct o_n22466 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_62 = (uint8_t)1u;
    }
E_101fbeb3:;
    *out_esi = in_esi;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapList_DisableEdit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) YkWndMapList_DisableEdit(((a0) == 0x101fbe5cu ? 1u : (a0) == 0x101fbe66u ? 2u : (a0) == 0x101fbe70u ? 3u : (a0) == 0x101fbe7fu ? 4u : (a0) == 0x101fbe86u ? 5u : (a0) == 0x101fbe94u ? 6u : (a0) == 0x101fbea8u ? 7u : (a0) == 0x101fbeb3u ? 8u : 0u), (struct o_101fbe40_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_101fbe40_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
