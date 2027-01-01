/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a7710 */
#define XI_TYPED
#include "macro_do_gcItemMaxSpaceGet_a_101a7710.h"

/* not converted yet: gcItemMaxSpaceGet */
#ifdef XI_JUDGE32
#include "gcItemMaxSpaceGet_100eb940.h"
#ifdef XI_STACK
#define gcItemMaxSpaceGet(sp, a1, a2) ((uintptr_t)(uint32_t)(gcItemMaxSpaceGet)((uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
#define gcItemMaxSpaceGet(sp, a1, a2) ((uintptr_t)(uint32_t)(gcItemMaxSpaceGet)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#endif
#else
extern uintptr_t gcItemMaxSpaceGet(uintptr_t, uintptr_t *);
#define gcItemMaxSpaceGet(sp, ...) (gcItemMaxSpaceGet)(__VA_ARGS__)
#endif
uint32_t macro_do_gcItemMaxSpaceGet_a(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_edi, struct o_100c2d00_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a773f;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101a7748;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101a774d;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101a7752;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101a775b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101a7760;
        default:
            break;
    }
    *out_eax = (uint32_t)arg1 * 0x37bu;
    *out_ecx = arg1;
    *out_edx = g_104dfd98;
    t1 = g_104dfd98;
    t2 = gcItemMaxSpaceGet(-16, arg1, out_ecx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((uint8_t)t2) <= 1u)
    {
        eax = t2;
        edx = t4;
        goto L_101a775b;
    }
    eax = t2;
    ecx = ((uint32_t)t3 & 0xffffff00u) | 1u;
    edx = t4;
    esi = (((uint32_t)arg1 * 0xdecu) + (uint32_t)t1) + 0x9894u;
E_101a773f:;
    edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)arg2);
L_101a7748:;
E_101a7748:;
    if (((struct o_1005e2a0_0 *)esi)->f_2 != ((uint8_t)edx))
    {
        goto L_101a7752;
    }
E_101a774d:;
    if ((*((uint16_t *)esi)) == ((uint16_t)arg3))
    {
        goto L_101a7760;
    }
L_101a7752:;
E_101a7752:;
    if (((uint8_t)(((uint8_t)ecx) + 1u)) < ((uint8_t)eax))
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(((uint8_t)ecx) + 1u));
        esi = (uint32_t)esi + 0x2cu;
        goto L_101a7748;
    }
L_101a775b:;
E_101a775b:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_101a7760:;
E_101a7760:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef gcItemMaxSpaceGet
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define macro_do_gcItemMaxSpaceGet_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) macro_do_gcItemMaxSpaceGet_a(((a0) == 0x101a773fu ? 1u : (a0) == 0x101a7748u ? 2u : (a0) == 0x101a774du ? 3u : (a0) == 0x101a7752u ? 4u : (a0) == 0x101a775bu ? 5u : (a0) == 0x101a7760u ? 6u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_100c2d00_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
