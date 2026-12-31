/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fbb10 */
#define XI_TYPED
#include "MapMenu_OnDestroyPrimitive_101fbb10.h"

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
uintptr_t MapMenu_OnDestroyPrimitive(uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax = 0u;
    uint32_t edx;
    struct o_101fbb10_v11 **t1;
    uint32_t t2;
    *out_edx = in_edx;
    t1 = ((struct o_101fbb10_v11 **)YkWndTrack_YkWndTrack_GetCurEntry(-4, *(&g_10662e98.f_9fc), &pnx_callee_ecx));
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
    }
    else
    {
        eax = (uintptr_t)t1;
        edx = t2;
        if ((*((struct o_101fbb10_v11 **)eax)) == 0)
        {
            eax = (uintptr_t)(*((struct o_101fbb10_v11 **)eax));
        }
        else
        {
            eax = (uintptr_t)(*((struct o_101fbb10_v11 **)eax));
            ((struct o_101fbb10_v11 *)eax)->f_0 = (uint8_t)(((struct o_101fbb10_v11 *)eax)->f_0 & 0xfbu);
            ((struct o_101fbb10_v11 *)eax)->f_5 = (uint8_t)0x80u;
        }
    }
    *out_edx = edx;
    return eax;
}

#undef YkWndTrack_YkWndTrack_GetCurEntry

/* the judge's shim includes this file and calls it with 32-bit words */
#define MapMenu_OnDestroyPrimitive(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) MapMenu_OnDestroyPrimitive((a0), (uintptr_t *)(uintptr_t)(a2))))
