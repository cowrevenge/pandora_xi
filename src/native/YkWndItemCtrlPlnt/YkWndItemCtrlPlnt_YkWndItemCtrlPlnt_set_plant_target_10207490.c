/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10207490 */
#define XI_TYPED
#include "YkWndItemCtrlPlnt_YkWndItemCtrlPlnt_set_plant_target_10207490.h"
#include "YkWndItem_GetCurData_101f1120.h"

/* not converted yet: YkMyroom_SetTarget */
#ifdef XI_JUDGE32
#include "YkMyroom_SetTarget_101d3880.h"
#ifdef XI_STACK
#define YkMyroom_SetTarget(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(YkMyroom_SetTarget)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define YkMyroom_SetTarget(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(YkMyroom_SetTarget)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t YkMyroom_SetTarget(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define YkMyroom_SetTarget(sp, ...) (YkMyroom_SetTarget)(__VA_ARGS__)
#endif
uintptr_t YkWndItemCtrlPlnt_YkWndItemCtrlPlnt_set_plant_target(struct o_10207490_0 *self, uint32_t arg1, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_10055780_v108 *t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_1005e2a0_0 *t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    if (((uint8_t)arg1) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg1);
        edx = in_edx;
    }
    else
    {
        if (self->f_c != 0)
        {
            eax = self->f_c;
            edx = in_edx;
        }
        else
        {
            *out_eax = (uintptr_t)self->f_0;
            *out_edx = in_edx;
            t1 = self->f_0;
            t2 = XI_CALL_AT(-8, (uintptr_t)t1->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
            t3 = (*out_edx);
            *out_edx = t3;
            t4 = g_10663740;
            t5 = ((struct o_1005e2a0_0 *)YkWndItem_GetCurData((struct o_101f1120_0 *)t4));
            t6 = (uint32_t)(*out_ecx);
            t7 = (*out_edx);
            self->f_c = (uintptr_t)t5;
            if (t5 == 0)
            {
                eax = (uintptr_t)t5;
                edx = t7;
            }
            else
            {
                eax = (uintptr_t)t5;
                ecx = t6;
                edx = t7;
                edi = t2;
                t8 = (ecx & 0xffffff00u) | ((struct o_1005e2a0_0 *)eax)->f_2;
                *out_eax = (uintptr_t)((struct o_1005e2a0_0 *)eax);
                *out_edx = edx;
                t9 = ((uint32_t)YkMyroom_SetTarget(-20, g_106631d4, t8, (*out_edx), edi, out_edx));
                t10 = (*out_edx);
                eax = t9;
                edx = t10;
            }
            self->f_8 = (uint8_t)1u;
        }
    }
    *out_edx = edx;
    return eax;
}

#undef YkMyroom_SetTarget

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPlnt_YkWndItemCtrlPlnt_set_plant_target(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndItemCtrlPlnt_YkWndItemCtrlPlnt_set_plant_target((struct o_10207490_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
