/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fbc30 */
#define XI_TYPED
#include "send_do_DebugReqCharSend_100fbc30.h"

/* not converted yet: DebugReqCharSend */
#ifdef XI_JUDGE32
#include "DebugReqCharSend_100fc830.h"
#ifdef XI_STACK
#define DebugReqCharSend(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) ((uintptr_t)(uint32_t)(DebugReqCharSend)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define DebugReqCharSend(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) ((uintptr_t)(uint32_t)(DebugReqCharSend)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t DebugReqCharSend(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define DebugReqCharSend(sp, ...) (DebugReqCharSend)(__VA_ARGS__)
#endif
uint32_t send_do_DebugReqCharSend(uint32_t arg1, struct o_100fbc30_1 *arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg3->f_8 < 0x900u)
    {
        edx = (in_edx & 0xffff0000u) | arg3->f_8;
        goto L_100fbc44;
    }
    edx = (in_edx & 0xffff0000u) | arg3->f_8;
    *out_edx = (uint32_t)edx;
    return in_eax & 0xffffff00u;
L_100fbc44:;
    if ((arg3->f_30 & 7u) == 1u)
    {
        ebx = in_ebx;
        esi = (arg1 + (((uint16_t)((uint32_t)edx)) * 8u)) + 0x3c43cu;
        goto L_100fbc69;
    }
    eax = (arg3->f_30 & 7u) - 1u;
    esi = (arg1 + (((uint16_t)((uint32_t)edx)) * 8u)) + 0x3c43cu;
    if (eax != 6u)
    {
        ebx = (in_ebx & 0xffffff00u) | 7u;
        goto L_100fbc6b;
    }
    ebx = (in_ebx & 0xffffff00u) | 7u;
L_100fbc69:;
    ebx = (ebx & 0xffffff00u) | 0x17u;
L_100fbc6b:;
    if (((struct o_100fbc30_v18 *)esi)->f_0 == arg3->f_4)
    {
        eax = ((struct o_100fbc30_v18 *)esi)->f_0;
        ecx = arg1;
        ebp = arg3->f_4;
    }
    else
    {
        eax = ((struct o_100fbc30_v18 *)esi)->f_0;
        ebp = arg3->f_4;
        if (eax == 0u)
        {
            ecx = arg1;
        }
        else
        {
            if (eax == 0xffffffffu)
            {
                ecx = arg1;
            }
            else
            {
                if (arg3->f_a == ((uint8_t)ebx))
                {
                    ecx = (arg1 & 0xffffff00u) | arg3->f_a;
                }
                else
                {
                    ecx = (arg1 & 0xffffff00u) | arg3->f_a;
                    t1 = (((uint32_t)ecx) & 0xffff0000u) | ((uint8_t)((uint32_t)ecx));
                    t2 = (t1 & 0xffff0000u) | ((struct o_100fbc30_v18 *)esi)->f_4;
                    *out_eax = eax;
                    *out_ecx = t2;
                    t3 = ((uint32_t)DebugReqCharSend(-40, (*out_ecx), t2, t1, (uint32_t)edx, ebp, eax, (uint32_t)edx, out_eax, out_ecx, out_edx));
                    t4 = (*out_ecx);
                    eax = t3;
                    ecx = t4;
                }
            }
        }
    }
    t5 = (eax & 0xffff0000u) | ((uint8_t)ebx);
    if (((uint16_t)t5) == ((uint16_t)(t5 & ((((uint32_t)ebp) & 0xffff0000u) | ((struct o_100fbc30_v18 *)esi)->f_4))))
    {
        eax = t5;
        edx = t5 & ((((uint32_t)ebp) & 0xffff0000u) | ((struct o_100fbc30_v18 *)esi)->f_4);
    }
    else
    {
        eax = t5;
        edx = t5 & ((((uint32_t)ebp) & 0xffff0000u) | ((struct o_100fbc30_v18 *)esi)->f_4);
        ebp = (((uint32_t)ebp) & 0xffff0000u) | ((struct o_100fbc30_v18 *)esi)->f_4;
        if (((uint8_t)ebx) == (arg3->f_a & ((uint8_t)ebx)))
        {
            eax = (eax & 0xffffff00u) | arg3->f_a;
        }
        else
        {
            eax = (eax & 0xffffff00u) | arg3->f_a;
            if (((uint8_t)eax) != 0x20u)
            {
                t6 = ((uint32_t)edx & 0xffff0000u) | ((uint8_t)eax);
                t7 = arg3->f_4;
                t8 = (t6 & 0xffff0000u) | arg3->f_8;
                *out_eax = ((struct o_100fbc30_v18 *)esi)->f_0;
                *out_edx = t8;
                t9 = ((struct o_100fbc30_v18 *)esi)->f_0;
                t10 = ((uint32_t)DebugReqCharSend(-40, (uintptr_t)((void *)(*out_ecx)), ebp, t6, t8, t7, t9, edx, out_eax, out_ecx, out_edx));
                t11 = (*out_edx);
                eax = t10;
                edx = t11;
            }
        }
    }
    if ((arg3->f_a & 0x20u) == 0u)
    {
        eax = (eax & 0xffffff00u) | arg3->f_a;
        goto L_100fbcef;
    }
    eax = (eax & 0xffffff00u) | arg3->f_a;
    ((struct o_100fbc30_v18 *)esi)->f_4 = (uint16_t)0u;
    ((struct o_100fbc30_v18 *)esi)->f_0 = 0xffffffffu;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100fbcef:;
    ((struct o_100fbc30_v18 *)esi)->f_4 = (uint16_t)(((struct o_100fbc30_v18 *)esi)->f_4 | ((uint8_t)eax));
    t12 = arg3->f_4;
    ((struct o_100fbc30_v18 *)esi)->f_0 = t12;
    *out_edx = edx;
    return (eax & 0xffff0000u) | 1u;
    return eax;
}

#undef DebugReqCharSend

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_do_DebugReqCharSend(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) send_do_DebugReqCharSend((a0), (struct o_100fbc30_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
