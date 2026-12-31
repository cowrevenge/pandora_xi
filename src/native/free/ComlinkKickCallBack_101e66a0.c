/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e66a0 */
#define XI_TYPED
#include "ComlinkKickCallBack_101e66a0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "gcGroupStrike2Set_100e9220.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: YkWndSearchList_GetCurData */
#ifdef XI_JUDGE32
#include "YkWndSearchList_GetCurData_1020a420.h"
#ifdef XI_STACK
#define YkWndSearchList_GetCurData(sp, a0) ((uintptr_t)(uint32_t)(YkWndSearchList_GetCurData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define YkWndSearchList_GetCurData(sp, a0) ((uintptr_t)(uint32_t)(YkWndSearchList_GetCurData)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t YkWndSearchList_GetCurData(uintptr_t);
#define YkWndSearchList_GetCurData(sp, ...) (YkWndSearchList_GetCurData)(__VA_ARGS__)
#endif
uintptr_t ComlinkKickCallBack(void *self, uint32_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_101d1e90_v163 *t1;
    uintptr_t t10;
    uintptr_t t2;
    void *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint8_t)arg2) == 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        t1 = *(&g_10662e98.f_68c);
        t2 = YkWndSearchList_GetCurData(-4, (uintptr_t)t1);
        t3 = ((void *)(*out_ecx));
        t4 = (*out_edx);
        if (t2 == 0)
        {
            ecx = (uintptr_t)t3;
            edx = t4;
        }
        else
        {
            eax = t2;
            ecx = (uintptr_t)t3;
            edx = t4;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            gcGroupStrike2Set(((void *)(*out_ecx)), 1u, (uint32_t)eax + 8u, 0u, edx, out_ecx, out_edx);
            t5 = (*out_ecx);
            t6 = (*out_edx);
            ecx = t5;
            edx = t6;
        }
    }
    if ((*(&g_10662e98.f_6c4)) == 0)
    {
        eax = *(&g_10662e98.f_6c4);
    }
    else
    {
        eax = *(&g_10662e98.f_6c4);
        *out_eax = eax;
        *out_edx = edx;
        t7 = (uint32_t)(XI_AT(-8) operator_delete(eax, out_eax, out_ecx));
        t8 = (*out_edx);
        *(&g_10662e98.f_6c4) = 0u;
        eax = t7;
        edx = t8;
    }
    *out_eax = eax;
    *out_edx = edx;
    t9 = (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f3e4), 0u, out_edx));
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
}

#undef YkWndSearchList_GetCurData

/* the judge's shim includes this file and calls it with 32-bit words */
#define ComlinkKickCallBack(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) ComlinkKickCallBack((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
