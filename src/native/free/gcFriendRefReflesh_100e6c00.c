/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e6c00 */
#define XI_TYPED
#include "gcFriendRefReflesh_100e6c00.h"
#include "gcFriendRefSet_100e6b20.h"
#include "gcFriendSearch_100e7380.h"
#include "gcFriendSortFunc_100e6da0.h"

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
    if (((struct o_100e19a0_v0 *)g_104df770)->f_1c4_1 == 0u)
    {
        eax = g_104df770;
        ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_100e19a0_v0 *)g_104df770)->f_1c4_1;
        *out_eax = eax;
        *out_ecx = (uint32_t)ecx;
        *out_edx = in_edx;
        t4 = (XI_AT(-8) gcFriendRefSet((*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    else
    {
        eax = g_104df770;
        ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_100e19a0_v0 *)g_104df770)->f_1c4_1;
        *out_eax = eax;
        t1 = (XI_AT(-8) gcFriendSearch((uintptr_t)((void *)ecx), reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendRefReflesh(a0, a1, a2, a3) (XI_SP(a0) gcFriendRefReflesh((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
