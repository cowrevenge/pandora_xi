/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fbac0 */
#define XI_TYPED
#include "MapMenu_OnInitialUpdatePrimitive_101fbac0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

/* not converted yet: YkWndTrack_YkWndTrack_GetCurEntry */
#ifdef XI_JUDGE32
#include "YkWndTrack_YkWndTrack_GetCurEntry_101fb400.h"
#ifdef XI_STACK
#define YkWndTrack_YkWndTrack_GetCurEntry(sp, a0, a2) ((uintptr_t)(uint32_t)(YkWndTrack_YkWndTrack_GetCurEntry)((struct YkWndTrack *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2)))
#else
#define YkWndTrack_YkWndTrack_GetCurEntry(sp, a0, a2) ((uintptr_t)(uint32_t)(YkWndTrack_YkWndTrack_GetCurEntry)((struct YkWndTrack *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2)))
#endif
#else
extern uintptr_t YkWndTrack_YkWndTrack_GetCurEntry(uintptr_t, uintptr_t *);
#define YkWndTrack_YkWndTrack_GetCurEntry(sp, ...) (YkWndTrack_YkWndTrack_GetCurEntry)(__VA_ARGS__)
#endif
void MapMenu_OnInitialUpdatePrimitive(struct o_101fbac0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint8_t **t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_edx = in_edx;
    t1 = ((uint8_t **)YkWndTrack_YkWndTrack_GetCurEntry(-4, g_10663894, &pnx_callee_ecx));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
    }
    else
    {
        eax = (uintptr_t)t1;
        edx = t2;
        if ((*((uint8_t **)eax)) == 0)
        {
            eax = (uintptr_t)(*((uint8_t **)eax));
        }
        else
        {
            eax = (uintptr_t)(*((uint8_t **)eax));
            *((uint8_t *)eax) = (uint8_t)((*((uint8_t *)eax)) | 4u);
        }
        if (g_10663888 != 0)
        {
            ecx = g_10663888;
            if (((struct o_10123060_v1 *)ecx)->f_10a != 0u)
            {
                edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10123060_v1 *)ecx)->f_10a;
            }
            else
            {
                edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10123060_v1 *)ecx)->f_10a;
                self->f_8->f_30 = (uint8_t)(self->f_8->f_30 & 0xfbu);
            }
        }
        if (((uint8_t *)eax) == 0)
        {
            goto L_101fbaff;
        }
        if (((*((uint8_t *)eax)) & 0x20u) == 0u)
        {
            goto L_101fbb0b;
        }
    L_101fbaff:;
        *out_eax = (uintptr_t)((uint8_t *)eax);
        *out_edx = edx;
        t3 = ((XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 5u, 1u, 0u, edx, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
L_101fbb0b:;
    *out_edx = edx;
    return;
}

#undef YkWndTrack_YkWndTrack_GetCurEntry

/* the judge's shim includes this file and calls it with 32-bit words */
#define MapMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) (XI_SP(a2) MapMenu_OnInitialUpdatePrimitive((struct o_101fbac0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
