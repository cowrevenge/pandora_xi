/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d61c0 */
#define XI_TYPED
#include "YkWndMogOut_fn_101d61c0_101d61c0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uintptr_t YkWndMogOut_fn_101d61c0(struct o_101d61c0_0 *self, uint32_t in_ebx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t edx;
    uint16_t *t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        edx = 0u;
        goto L_101d621a;
    }
    eax = g_104dfd98;
    if (((int8_t)self->f_14) <= 0)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | self->f_14;
        goto L_101d620a;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_14;
    if (((int8_t)eax) > 10)
    {
        goto L_101d620a;
    }
    t1 = g_1037ec30[(int32_t)((uint32_t)((int8_t)eax))];
    self->f_16 = (uint8_t)0u;
    self->f_1c = (uintptr_t)t1;
    if (t1[0] == 0u)
    {
        eax = (uintptr_t)t1;
    }
    else
    {
        eax = (uintptr_t)t1;
        ebx = in_ebx;
    L_101d61ed:;
        t2 = self->f_16;
        self->f_16 = (uint8_t)((uint8_t)(t2 + 1u));
        if (((uint16_t *)eax)[(int32_t)((uint32_t)((int8_t)(t2 + 1u)))] != 0u)
        {
            ebx = (ebx & 0xffffff00u) | ((uint8_t)(t2 + 1u));
            goto L_101d61ed;
        }
    }
    self->f_18 = (uint8_t)0u;
    self->f_19 = (uint8_t)0u;
    self->f_1a = (uint8_t)0u;
    *out_edx = 0u;
    return eax;
L_101d620a:;
    t3 = self->f_8;
    *out_edx = 0u;
    t4 = (XI_AT(-12) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t3, 1u, eax, (*out_edx), &pnx_callee_eax, out_edx));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
L_101d621a:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMogOut_fn_101d61c0(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndMogOut_fn_101d61c0((struct o_101d61c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))))
