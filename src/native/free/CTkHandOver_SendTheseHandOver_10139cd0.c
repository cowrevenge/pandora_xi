/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10139cd0 */
#define XI_TYPED
#include "CTkHandOver_SendTheseHandOver_10139cd0.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
uint32_t CTkHandOver_SendTheseHandOver(uintptr_t self, uint32_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    eax = self + 0x18u;
    ecx = 8u;
    edx = ((uint32_t)in_edx & 0xffffff00u) | 1u;
    ebx = in_ebx;
L_10139cdf:;
    if (((struct o_10139cd0_v2 *)eax)->f_3 == 0u)
    {
        ebx = (ebx & 0xffffff00u) | ((struct o_10139cd0_v2 *)eax)->f_3;
    }
    else
    {
        ebx = (ebx & 0xffffff00u) | ((struct o_10139cd0_v2 *)eax)->f_3;
        if (((struct o_10139cd0_v2 *)eax)->f_0 != 0u)
        {
            edx = (uint32_t)edx & 0xffffff00u;
        }
    }
    if (((uint32_t)ecx) != 1u)
    {
        eax = (uintptr_t)((((struct o_10139cd0_v2 *)eax) + (1)));
        ecx = ((uint32_t)ecx) - 1u;
        goto L_10139cdf;
    }
    ecx = ((uint32_t)ecx) - 1u;
    if (((struct o_10139cd0_0 *)self)->f_3c == 0)
    {
        eax = ((struct o_10139cd0_0 *)self)->f_3c;
        goto L_10139d12;
    }
    ((struct o_10139cd0_0 *)self)->f_14 = (uint16_t)0xffffu;
    ((struct o_10139cd0_0 *)self)->f_17 = (uint8_t)1u;
L_10139d05:;
    if (((struct o_10139cd0_0 *)self)->f_44_4 != 0u)
    {
        goto L_10139d1c;
    }
    eax = ((struct o_10139cd0_0 *)self)->f_44_4;
    return ((uint32_t)eax) & 0xffffff00u;
L_10139d12:;
    if (((uint8_t)edx) == 0u)
    {
        goto L_10139d05;
    }
    return (uint32_t)eax & 0xffffff00u;
L_10139d1c:;
    *out_edx = edx;
    t1 = gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 0x36u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, edx, edx, 0x36u, out_eax, out_ecx, out_edx, 0x36u, 0x36u, 0u);
    t2 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        edx = t2;
        goto L_10139d34;
    }
    eax = t1;
    return (uint32_t)eax & 0xffffff00u;
L_10139d34:;
    ecx = self + 0x16u;
    ebx = ebx & 0xffffff00u;
    ebp = 9u;
    loc_4 = (uint32_t)((uint32_t)((uint32_t)self & 0xffffff00u));
L_10139d44:;
    if (((struct o_10139cd0_v31 *)ecx)->f_1 == 0u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10139cd0_v31 *)ecx)->f_1;
    }
    else
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_10139cd0_v31 *)ecx)->f_1;
        if (((struct o_10139cd0_v31 *)ecx)[-1].f_2 == 0u)
        {
            edx = (((uint32_t)edx) & 0xffff0000u) | ((struct o_10139cd0_v31 *)ecx)[-1].f_2;
        }
        else
        {
            edx = (((uint32_t)edx) & 0xffff0000u) | ((struct o_10139cd0_v31 *)ecx)[-1].f_2;
            ((struct o_10139cd0_v25 *)eax)->a_30[(uint8_t)loc_4] = (uint8_t)((struct o_10139cd0_v31 *)ecx)->f_0;
            if (((uint16_t)((uint32_t)edx)) != 0xffffu)
            {
                esi = (uint8_t)loc_4;
                edx = ((struct o_10139cd0_v31 *)ecx)->f_1;
            }
            else
            {
                esi = (uint8_t)loc_4;
                edx = ((struct o_10139cd0_0 *)self)->f_3c;
            }
            ((struct o_10139cd0_v25 *)eax)->a_8[(int32_t)esi] = edx;
            loc_4 = (loc_4 & 0xffffff00u) | ((uint8_t)(((uint8_t)ebx) + 1u));
            ebx = (ebx & 0xffffff00u) | ((uint8_t)(((uint8_t)ebx) + 1u));
        }
    }
    if (ebp != 1u)
    {
        ecx = (uintptr_t)((((struct o_10139cd0_v31 *)ecx) + (1)));
        ebp = ebp - 1u;
        goto L_10139d44;
    }
    ecx = (uintptr_t)((((struct o_10139cd0_v31 *)ecx) + (1)));
    t3 = ((struct o_10139cd0_0 *)self)->f_44_2;
    ((struct o_10139cd0_v25 *)eax)->f_3a = (uint16_t)((uint16_t)t3);
    t4 = ((struct o_10139cd0_0 *)self)->f_48;
    ((struct o_10139cd0_v25 *)eax)->f_4 = t4;
    ((struct o_10139cd0_v25 *)eax)->f_3c = (uint8_t)((uint8_t)ebx);
    *out_eax = eax;
    t5 = XI_CALL_AT(-12, (uintptr_t)c_100fc4d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)0x40u, (uintptr_t)0u);
    ((struct o_10139cd0_0 *)self)->f_44_4 = 0u;
    return ((uint32_t)t5 & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkHandOver_SendTheseHandOver(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) CTkHandOver_SendTheseHandOver((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
