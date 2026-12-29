/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100286b0 */
#define XI_TYPED
#include "YmGetMem_or_error_100286b0.h"
#include "XiErrDispose_100182e0.h"

/* not converted yet: Mem_AllocFromArea */
#ifdef XI_JUDGE32
#include "Mem_AllocFromArea_10028fd0.h"
#ifdef XI_STACK
#define Mem_AllocFromArea(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(Mem_AllocFromArea)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define Mem_AllocFromArea(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(Mem_AllocFromArea)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t Mem_AllocFromArea(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define Mem_AllocFromArea(sp, ...) (Mem_AllocFromArea)(__VA_ARGS__)
#endif
uintptr_t YmGetMem_or_error(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_100286ca;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_100286cf;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_100286d4;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_100286e7;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_100286f4;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_100286f6;
        default:
            break;
    }
E_100286b0:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = ((uint32_t)Mem_AllocFromArea(-12, (*out_ecx), arg1, arg2, 0u, 0u, esi, out_eax, out_ecx, out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    E_100286ca:;
        if (arg2 == 2u)
        {
            goto L_100286d4;
        }
    E_100286cf:;
        if (arg2 != 3u)
        {
            goto L_100286f6;
        }
    L_100286d4:;
    E_100286d4:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t4 = ((uint32_t)Mem_AllocFromArea(-24, (*out_ecx), arg1, 0u, 0u, 0u, esi, out_eax, out_ecx, out_edx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if (t4 != 0u)
        {
            edx = t6;
            esi = t4;
        }
        else
        {
            eax = t4;
            ecx = t5;
            edx = t6;
            esi = t4;
        E_100286e7:;
            *out_edx = edx;
            ((XI_AT(-16) XiErrDispose(0x7d2u, 0u, 0u, 0u, esi, out_eax, out_ecx, out_edx)), 0u);
            t7 = (*out_edx);
            edx = t7;
        }
    E_100286f4:;
        eax = esi;
    }
L_100286f6:;
E_100286f6:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
    return eax;
}

#undef Mem_AllocFromArea
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGetMem_or_error(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) YmGetMem_or_error(((a0) == 0x100286cau ? 1u : (a0) == 0x100286cfu ? 2u : (a0) == 0x100286d4u ? 3u : (a0) == 0x100286e7u ? 4u : (a0) == 0x100286f4u ? 5u : (a0) == 0x100286f6u ? 6u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
