/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018c980 */
#define XI_TYPED
#include "CXiSchStatus_GetResult_1018c980.h"

struct o_1018c980_v82 *CXiSchStatus_GetResult(uint32_t pnx_entry, struct o_10009710_1 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ecx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uint32_t l_4;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            esi = in_esi;
            *out_esi = l_4;
            goto E_1018c98c;
        case 2:
            ecx = in_ecx;
            edx = (*out_edx);
            esi = in_esi;
            *out_esi = l_4;
            goto E_1018c998;
        case 3:
            ecx = in_ecx;
            edx = (*out_edx);
            esi = in_esi;
            *out_esi = l_4;
            goto E_1018c9a0;
        case 4:
            ecx = in_ecx;
            edx = (*out_edx);
            esi = in_esi;
            *out_esi = l_4;
            goto E_1018c9ae;
        case 5:
            ecx = in_ecx;
            edx = (*out_edx);
            esi = in_esi;
            *out_esi = l_4;
            goto E_1018c9b0;
        case 6:
            ecx = in_ecx;
            edx = (*out_edx);
            esi = in_esi;
            *out_esi = l_4;
            goto E_1018c9b5;
        case 7:
            ecx = in_ecx;
            edx = (*out_edx);
            esi = in_esi;
            *out_esi = l_4;
            goto E_1018c9bd;
        case 8:
            ecx = in_ecx;
            edx = (*out_edx);
            esi = in_esi;
            *out_esi = l_4;
            goto E_1018c9cb;
        case 9:
            ecx = in_ecx;
            edx = (*out_edx);
            esi = in_esi;
            *out_esi = l_4;
            goto E_1018c9cd;
        case 10:
            ecx = in_ecx;
            edx = (*out_edx);
            esi = in_esi;
            *out_esi = l_4;
            goto E_1018c9d5;
        case 11:
            ecx = in_ecx;
            edx = (*out_edx);
            esi = in_esi;
            *out_esi = l_4;
            goto E_1018c9e3;
        case 12:
            ecx = in_ecx;
            edx = (*out_edx);
            esi = in_esi;
            *out_esi = l_4;
            goto E_1018c9eb;
        case 13:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            esi = in_esi;
            *out_esi = l_4;
            goto E_1018c9f9;
        case 14:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            esi = in_esi;
            *out_esi = l_4;
            goto E_1018c9fb;
        case 15:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            esi = in_esi;
            *out_esi = l_4;
            goto E_1018ca05;
        case 16:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            esi = in_esi;
            *out_esi = l_4;
            goto E_1018ca0f;
        default:
            break;
    }
E_1018c980:;
    if (self->f_c == 0u)
    {
        edx = in_edx;
        goto L_1018ca0f;
    }
    ecx = self->f_c;
E_1018c98c:;
    if (((int32_t)arg1) >= ((int16_t)((struct o_1015ee40_v27 *)ecx)->f_1c))
    {
        edx = (uint32_t)((int16_t)((struct o_1015ee40_v27 *)ecx)->f_1c);
        goto L_1018ca0f;
    }
E_1018c998:;
    if (((int32_t)arg1) >= ((int16_t)((struct o_100fce20_v1 *)ecx)->f_64))
    {
    E_1018c9ae:;
        edx = 0u;
    }
    else
    {
    E_1018c9a0:;
        edx = ((uint32_t)arg1 * 0x34u) + ((struct o_1000fe50_1 *)ecx)->f_20;
    }
E_1018c9b0:;
    if ((*((uint32_t *)edx)) == 0u)
    {
        goto L_1018ca0f;
    }
E_1018c9b5:;
    if (((int32_t)arg1) >= ((int16_t)((struct o_100fce20_v1 *)ecx)->f_64))
    {
    E_1018c9cb:;
        edx = 0u;
    }
    else
    {
    E_1018c9bd:;
        edx = ((uint32_t)arg1 * 0x34u) + ((struct o_1000fe50_1 *)ecx)->f_20;
    }
E_1018c9cd:;
    if ((*((uint32_t *)(*((uintptr_t *)edx)))) == 0u)
    {
        edx = *((uintptr_t *)edx);
        goto L_1018ca0f;
    }
    esi = *((uint32_t *)(*((uintptr_t *)edx)));
E_1018c9d5:;
    if (!((((struct o_10096640_v810 *)esi)->f_120 >> 9u) & 1u))
    {
        edx = ((struct o_10096640_v810 *)esi)->f_120 >> 9u;
        goto L_1018ca0f;
    }
E_1018c9e3:;
    if (((int32_t)arg1) >= ((int16_t)((struct o_100fce20_v1 *)ecx)->f_64))
    {
    E_1018c9f9:;
        eax = 0u;
    }
    else
    {
    E_1018c9eb:;
        eax = ((uint32_t)arg1 * 0x34u) + ((struct o_1000fe50_1 *)ecx)->f_20;
    }
E_1018c9fb:;
    if (((struct o_1012af30_v309 *)esi)->f_78 != ((struct o_1000be50_v51 *)eax)->f_4)
    {
        edx = ((struct o_1012af30_v309 *)esi)->f_78;
        goto L_1018ca0f;
    }
    edx = ((struct o_1012af30_v309 *)esi)->f_78;
E_1018ca05:;
    *out_edx = edx;
    return ((struct o_1018c980_v80 *)esi)->f_a0;
L_1018ca0f:;
E_1018ca0f:;
    *out_edx = edx;
    return 0;
    return ((struct o_1018c980_v82 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSchStatus_GetResult(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)CXiSchStatus_GetResult(((a0) == 0x1018c98cu ? 1u : (a0) == 0x1018c998u ? 2u : (a0) == 0x1018c9a0u ? 3u : (a0) == 0x1018c9aeu ? 4u : (a0) == 0x1018c9b0u ? 5u : (a0) == 0x1018c9b5u ? 6u : (a0) == 0x1018c9bdu ? 7u : (a0) == 0x1018c9cbu ? 8u : (a0) == 0x1018c9cdu ? 9u : (a0) == 0x1018c9d5u ? 10u : (a0) == 0x1018c9e3u ? 11u : (a0) == 0x1018c9ebu ? 12u : (a0) == 0x1018c9f9u ? 13u : (a0) == 0x1018c9fbu ? 14u : (a0) == 0x1018ca05u ? 15u : (a0) == 0x1018ca0fu ? 16u : 0u), (struct o_10009710_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
