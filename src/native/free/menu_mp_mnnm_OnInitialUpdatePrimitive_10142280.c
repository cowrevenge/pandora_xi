/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10142280 */
#define XI_TYPED
#include "menu_mp_mnnm_OnInitialUpdatePrimitive_10142280.h"
#include "Allocator_Generic_10311bfb.h"
#include "menu_mp_mnnm_OnInitialUpdatePrimitive_inner_step_101433c0.h"
#include "menu_mp_mnnm_OnInitialUpdatePrimitive_inner_step_b_101425d0.h"

/* not converted yet: menu_mp_mnnm_OnInitialUpdatePrimitive_inner_step_a */
#ifdef XI_JUDGE32
#include "menu_mp_mnnm_OnInitialUpdatePrimitive_inner_step_a_10142d20.h"
#define menu_mp_mnnm_OnInitialUpdatePrimitive_inner_step_a(a0) ((uintptr_t)(uint32_t)(menu_mp_mnnm_OnInitialUpdatePrimitive_inner_step_a)((uint32_t *)(uintptr_t)(a0)))
#else
extern uintptr_t menu_mp_mnnm_OnInitialUpdatePrimitive_inner_step_a(uintptr_t);
#endif
uintptr_t menu_mp_mnnm_OnInitialUpdatePrimitive(void *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    struct o_10142280_v5 *t1;
    struct o_10142280_v21 *t10;
    uint32_t t11;
    uint32_t t12;
    struct o_10142280_v37 *t13;
    uint32_t t14;
    struct o_10142280_v37 *t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    struct o_10142280_v5 *t4;
    uint32_t t5;
    uint32_t t6;
    struct o_10142280_v21 *t7;
    uint32_t t8;
    uint32_t t9;
    if (g_10578284 != 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t1 = ((struct o_10142280_v5 *)(XI_AT(-8) Allocator_Generic(XI_ROOM(0x24u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t2 = (uint32_t)(*out_ecx);
        t3 = (uint32_t)(*out_edx);
        if (t1 == 0)
        {
            ecx = t2;
            edx = t3;
            g_10578284 = 0;
        }
        else
        {
            eax = (uintptr_t)t1;
            edx = t3;
            *out_eax = (uintptr_t)((struct o_10142280_v5 *)eax);
            *out_edx = edx;
            t4 = ((struct o_10142280_v5 *)menu_mp_mnnm_OnInitialUpdatePrimitive_inner_step_b((struct o_101425d0_0 *)((struct o_10142280_v5 *)eax)));
            t5 = (uint32_t)(*out_ecx);
            t6 = (uint32_t)(*out_edx);
            g_10578284 = (struct o_10142310_v2 *)t4;
            ecx = t5;
            edx = t6;
        }
    }
    if (g_1057828c == 0)
    {
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t7 = ((struct o_10142280_v21 *)(XI_AT(-8) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
        }
        t8 = (uint32_t)(*out_ecx);
        t9 = (uint32_t)(*out_edx);
        if (t7 == 0)
        {
            ecx = t8;
            edx = t9;
            g_1057828c = 0;
        }
        else
        {
            eax = (uintptr_t)t7;
            edx = t9;
            *out_eax = (uintptr_t)((struct o_10142280_v21 *)eax);
            *out_edx = edx;
            t10 = ((struct o_10142280_v21 *)menu_mp_mnnm_OnInitialUpdatePrimitive_inner_step((struct o_101433c0_0 *)((struct o_10142280_v21 *)eax)));
            t11 = (uint32_t)(*out_ecx);
            t12 = (uint32_t)(*out_edx);
            g_1057828c = (struct o_10142310_v12 **)t10;
            ecx = t11;
            edx = t12;
        }
    }
    if (g_10578288 != 0)
    {
        eax = (uintptr_t)g_10578288;
        goto L_1014230c;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t13 = ((struct o_10142280_v37 *)(XI_AT(-8) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t14 = (uint32_t)(*out_edx);
    if (t13 == 0)
    {
        eax = (uintptr_t)t13;
        edx = t14;
        goto L_10142302;
    }
    eax = (uintptr_t)t13;
    edx = t14;
    *out_eax = (uintptr_t)((struct o_10142280_v37 *)eax);
    t15 = ((struct o_10142280_v37 *)menu_mp_mnnm_OnInitialUpdatePrimitive_inner_step_a((uintptr_t)((struct o_10142280_v37 *)eax)));
    t16 = (uint32_t)(*out_edx);
    g_10578288 = (struct o_10142310_v17 *)t15;
    *out_edx = t16;
    return (uintptr_t)t15;
L_10142302:;
    g_10578288 = 0;
L_1014230c:;
    *out_edx = edx;
    return eax;
}

#undef menu_mp_mnnm_OnInitialUpdatePrimitive_inner_step_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_mnnm_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) menu_mp_mnnm_OnInitialUpdatePrimitive((void *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
