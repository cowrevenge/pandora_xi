/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100088f0 */
#define XI_TYPED
#include "MainFlow_mouse_button_up_dispatch_100088f0.h"
#include "CTkMouse_CTkMouse_OnLButtonDown_10124930.h"
#include "CTkMouse_CTkMouse_OnMButtonDown_10124ad0.h"
#include "CTkMouse_CTkMouse_OnRButtonDown_10124a00.h"
#include "CTkMouse_OnMButtonUp_10124b50.h"
#include "CTkMouse_OnRButtonUp_10124ab0.h"
#include "CTkMouse_fn_101249e0_101249e0.h"

void MainFlow_mouse_button_up_dispatch(struct o_100088f0_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if (self->f_a30 != 0u)
    {
        edx = in_edx;
        esi = (uintptr_t)(&self->p_8f0);
        edi = 0u;
    L_1000890e:;
        if ((((struct o_100088f0_v1 *)esi)->f_4 & 0x80u) == 0u)
        {
            goto L_10008963;
        }
        if (((struct o_100088f0_v1 *)esi)->f_0 == 0xcu)
        {
            eax = ((struct o_100088f0_v1 *)esi)->f_0 - 0xcu;
            goto L_10008943;
        }
        eax = ((struct o_100088f0_v1 *)esi)->f_0 - 0xcu;
        if (eax == 1u)
        {
            eax = eax - 1u;
            goto L_1000892d;
        }
        eax = eax - 1u;
        if (eax == 1u)
        {
            eax = eax - 1u;
            *out_edx = edx;
            {
                pnx_callee_ebx = reg_ebx;
                CTkMouse_CTkMouse_OnMButtonDown((struct o_10124ad0_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), reg_eax, reg_esi, &pnx_callee_ebx, &reg_ecx, out_edx, &pnx_callee_esi);
            }
            t1 = (uint32_t)(*out_edx);
            edx = t1;
        }
    L_1000895e:;
        if ((((struct o_100088f0_v1 *)esi)->f_4 & 0x80u) != 0u)
        {
            goto L_100089ae;
        }
    L_10008963:;
        if (((struct o_100088f0_v1 *)esi)->f_0 == 0xcu)
        {
            eax = ((struct o_100088f0_v1 *)esi)->f_0 - 0xcu;
            goto L_10008993;
        }
        eax = ((struct o_100088f0_v1 *)esi)->f_0 - 0xcu;
        if (eax == 1u)
        {
            eax = eax - 1u;
            goto L_1000897d;
        }
        eax = eax - 1u;
        if (eax == 1u)
        {
            eax = eax - 1u;
            *out_edx = edx;
            CTkMouse_OnMButtonUp((struct o_101249e0_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)));
            t5 = (uint32_t)(*out_edx);
            edx = t5;
        }
    L_100089ae:;
        if ((edi + 1u) < self->f_a30)
        {
            esi = (uintptr_t)((((struct o_100088f0_v1 *)esi) + (1)));
            edi = edi + 1u;
            goto L_1000890e;
        }
    }
    return;
L_1000892d:;
    if (g_10455c3a == 0u)
    {
        eax = (eax & 0xffffff00u) | g_10455c3a;
        ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
        goto L_10008959;
    }
    eax = (eax & 0xffffff00u) | g_10455c3a;
    ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    *out_edx = edx;
    CTkMouse_CTkMouse_OnLButtonDown((struct o_10124930_0 *)ecx, &reg_ecx, out_edx);
    t2 = (uint32_t)(*out_edx);
    edx = t2;
    goto L_1000895e;
L_10008943:;
    if (g_10455c3a != 0u)
    {
        eax = (eax & 0xffffff00u) | g_10455c3a;
        ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
        goto L_10008959;
    }
    eax = (eax & 0xffffff00u) | g_10455c3a;
    ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    *out_edx = edx;
    CTkMouse_CTkMouse_OnLButtonDown((struct o_10124930_0 *)ecx, &reg_ecx, out_edx);
    t3 = (uint32_t)(*out_edx);
    edx = t3;
    goto L_1000895e;
L_10008959:;
    *out_edx = edx;
    CTkMouse_CTkMouse_OnRButtonDown((struct o_10124a00_0 *)((struct o_100088f0_v51 *)ecx), &reg_ecx, out_edx);
    t4 = (uint32_t)(*out_edx);
    edx = t4;
    goto L_1000895e;
L_1000897d:;
    if (g_10455c3a == 0u)
    {
        eax = (eax & 0xffffff00u) | g_10455c3a;
        ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
        goto L_100089a9;
    }
    eax = (eax & 0xffffff00u) | g_10455c3a;
    ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    *out_edx = edx;
    CTkMouse_fn_101249e0((struct o_101249e0_0 *)ecx);
    t6 = (uint32_t)(*out_edx);
    edx = t6;
    goto L_100089ae;
L_10008993:;
    if (g_10455c3a != 0u)
    {
        eax = (eax & 0xffffff00u) | g_10455c3a;
        ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
        goto L_100089a9;
    }
    eax = (eax & 0xffffff00u) | g_10455c3a;
    ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    *out_edx = edx;
    CTkMouse_fn_101249e0((struct o_101249e0_0 *)ecx);
    t7 = (uint32_t)(*out_edx);
    edx = t7;
    goto L_100089ae;
L_100089a9:;
    *out_edx = edx;
    CTkMouse_OnRButtonUp((struct o_101249e0_0 *)((struct o_100088f0_v69 *)ecx));
    t8 = (uint32_t)(*out_edx);
    edx = t8;
    goto L_100089ae;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MainFlow_mouse_button_up_dispatch(a0, a1, a2, a3) MainFlow_mouse_button_up_dispatch((struct o_100088f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))
