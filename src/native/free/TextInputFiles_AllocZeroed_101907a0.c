/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101907a0 */
#define XI_TYPED
#include "TextInputFiles_AllocZeroed_101907a0.h"
#include "Allocator_Generic_10311bfb.h"

uintptr_t TextInputFiles_AllocZeroed(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct x_XiDateTime *machine_edi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = in_eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct x_XiDateTime *t1;
    uint32_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101907bb;
        case 2:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101907cd;
        default:
            break;
    }
E_101907a0:;
    t1 = ((struct x_XiDateTime *)(XI_AT(-24) Allocator_Generic(XI_ROOM(arg2), &pnx_callee_eax, out_ecx, out_edx)));
    t2 = (uint32_t)(*out_edx);
    ((struct o_101907a0_2 *)arg1)->f_0 = (uintptr_t)t1;
    if (t1 == 0)
    {
        edx = t2;
    }
    else
    {
        edi = (uintptr_t)t1;
    E_101907bb:;
        eax = 0u;
        ecx = (uint32_t)arg2 >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_10004ed0_0 *)edi)->f_0 = eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = (uint32_t)arg2 & 3u;
        while ((uint32_t)ecx)
        {
            ((struct o_100091b0_v1021 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)eax));
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        edx = arg2;
    }
E_101907cd:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_AllocZeroed(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a10) TextInputFiles_AllocZeroed(((a0) == 0x101907bbu ? 1u : (a0) == 0x101907cdu ? 2u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct x_XiDateTime *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
