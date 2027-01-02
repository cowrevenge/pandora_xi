/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f2089 */
#define XI_TYPED
#include "D3DX_png_zalloc_102f2089.h"
#include "D3DX_png_malloc_102f7637.h"

uintptr_t D3DX_png_zalloc(uint32_t pnx_entry, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uintptr_t in_edi, uint32_t in_esi, struct o_10001520_v178 *machine_edi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_10001520_v178 *t1;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102f20a7;
        case 2:
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f20b2;
        case 3:
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f20c7;
        case 4:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f20c9;
        case 5:
            eax = in_eax;
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct o_10001520_v178 *)(*out_edx));
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102f20da;
        default:
            break;
    }
    t1 = ((struct o_10001520_v178 *)(XI_AT(-16) D3DX_png_malloc((struct o_102bc97e_7 *)arg1, (void *)XI_NARROW((intptr_t)(int32_t)(arg2 * arg3)), reg_eax, (uintptr_t)((struct o_10001520_v178 *)(*out_edx)), &pnx_callee_eax, out_edx)));
    if (t1 == 0)
    {
        eax = 0u;
        edx = (uintptr_t)t1;
    }
    else
    {
        edx = (uintptr_t)t1;
    E_102f20a7:;
        if ((arg2 * arg3) <= 0x8000u)
        {
            edi = (uintptr_t)((struct o_10001520_v178 *)edx);
        E_102f20c7:;
            eax = 0u;
            ecx = arg2 * arg3;
        }
        else
        {
            edi = (uintptr_t)((struct o_10001520_v178 *)edx);
        E_102f20b2:;
            eax = 0u;
            ecx = 0x2000u;
            while (ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            ecx = (arg2 * arg3) - 0x8000u;
            edi = (uint32_t)edx + 0x8000u;
        }
    E_102f20c9:;
        uint32_t tail = ecx & 3u;
        ecx = ecx >> 2u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = tail;
        while (ecx)
        {
            *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        eax = edx;
    }
E_102f20da:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_zalloc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a9) D3DX_png_zalloc(((a0) == 0x102f20a7u ? 1u : (a0) == 0x102f20b2u ? 2u : (a0) == 0x102f20c7u ? 3u : (a0) == 0x102f20c9u ? 4u : (a0) == 0x102f20dau ? 5u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (struct o_10001520_v178 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
