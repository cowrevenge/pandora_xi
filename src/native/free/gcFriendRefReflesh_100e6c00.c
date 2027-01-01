/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e6c00 */
#define XI_TYPED
#include "gcFriendRefReflesh_100e6c00.h"
#include "gcFriendSortFunc_100e6da0.h"

/* not converted yet: gcFriendRefSet */
#ifdef XI_JUDGE32
#include "gcFriendRefSet_100e6b20.h"
#ifdef XI_STACK
#define gcFriendRefSet(sp, a0, a2, a3, a4) ((uintptr_t)(uint32_t)(gcFriendRefSet)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define gcFriendRefSet(sp, a0, a2, a3, a4) ((uintptr_t)(uint32_t)(gcFriendRefSet)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t gcFriendRefSet(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define gcFriendRefSet(sp, ...) (gcFriendRefSet)(__VA_ARGS__)
#endif
/* not converted yet: gcFriendSearch */
#ifdef XI_JUDGE32
#include "gcFriendSearch_100e7380.h"
#ifdef XI_STACK
#define gcFriendSearch(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(gcFriendSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define gcFriendSearch(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(gcFriendSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t gcFriendSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define gcFriendSearch(sp, ...) (gcFriendSearch)(__VA_ARGS__)
#endif
void gcFriendRefReflesh(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (((struct o_100e19a0_v0 *)g_104df770)->f_1c4 == 0u)
    {
        eax = g_104df770;
        ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_100e19a0_v0 *)g_104df770)->f_1c4;
        *out_eax = eax;
        *out_ecx = (uint32_t)ecx;
        *out_edx = in_edx;
        t4 = ((uint32_t)gcFriendRefSet(-8, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    else
    {
        eax = g_104df770;
        ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_100e19a0_v0 *)g_104df770)->f_1c4;
        *out_eax = eax;
        t1 = ((uint32_t)gcFriendSearch(-8, (uintptr_t)((void *)ecx), reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    *out_eax = (uint32_t)eax;
    t7 = (XI_AT(-16) gcFriendSortFunc(reg_ebp, reg_ebx, reg_edi, reg_esi, (uintptr_t)c_100e6ce0, 0xffffffffu, out_edx));
    esi = (uint32_t)eax;
    eax = t7;
    reg_esi = in_esi;
    {
        *out_eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)esi);
        return;
    }
}

#undef gcFriendRefSet
#undef gcFriendSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendRefReflesh(a0, a1, a2, a3) (XI_SP(a0) gcFriendRefReflesh((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
