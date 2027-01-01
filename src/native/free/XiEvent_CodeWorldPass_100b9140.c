/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b9140 */
#define XI_TYPED
#include "XiEvent_CodeWorldPass_100b9140.h"
#include "enQueSet_100ddd20.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
void XiEvent_CodeWorldPass(uintptr_t self, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t2;
    struct o_10057e10_v161 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    struct o_10057e10_v161 *t8;
    uintptr_t t9;
    t1 = ((uint32_t)self & 0xffff0000u) | ((struct o_100b63a0_0 *)self)->f_256;
    t2 = ((struct o_100b63a0_0 *)self)->f_20->a_1[(uint16_t)t1];
    if (t2 == 0u)
    {
        eax = t2;
        ecx = t1;
        edx = (uintptr_t)((struct o_100b63a0_0 *)self)->f_20;
        goto L_100b91ca;
    }
    eax = t2;
    ecx = t1;
    edx = (uintptr_t)((struct o_100b63a0_0 *)self)->f_20;
    if (((uint32_t)eax) == 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_100b91ad;
    }
    eax = ((uint32_t)eax) - 1u;
    if (((uint32_t)eax) != 1u)
    {
        goto L_100b9207;
    }
    eax = ((uint32_t)eax) - 1u;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t3 = ((struct o_10057e10_v161 *)gcZoneSendQueSearch((*out_ecx), 0u, 0u, reg_ebp, (*out_ecx), reg_edi, (*out_edx), (*out_edx), 0x1bu, &pnx_callee_eax, out_ecx, out_edx, 0x1bu, 0u, 0u));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 == 0)
    {
        goto L_100b9207;
    }
    eax = (uintptr_t)t3;
    ecx = t4;
    edx = t5;
    ((struct o_10057e10_v161 *)eax)->f_4 = (uint16_t)2u;
    *out_eax = (uintptr_t)((struct o_10057e10_v161 *)eax);
    t6 = enQueSet((struct o_100ddd20_0 *)((struct o_10057e10_v161 *)eax), 0x1cu, 0u, out_edx);
    g_1048557a.f_0_1 = (uint8_t)1u;
    ((struct o_100b63a0_0 *)self)->f_256 = (uint16_t)((uint16_t)(((struct o_100b63a0_0 *)self)->f_256 + 2u));
    ((struct o_100b63a0_0 *)self)->f_25a = (uint8_t)1u;
    return;
L_100b91ad:;
    t7 = g_1048557a.f_0_1;
    ((struct o_100b63a0_0 *)self)->f_25a = (uint8_t)1u;
    if (((uint8_t)t7) != 0u)
    {
        goto L_100b920e;
    }
    ((struct o_100b63a0_0 *)self)->f_256 = (uint16_t)((uint16_t)(ecx + 2u));
    return;
L_100b91ca:;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t8 = ((struct o_10057e10_v161 *)gcZoneSendQueSearch((*out_ecx), 0u, 0u, reg_ebp, (*out_ecx), reg_edi, (*out_edx), (*out_edx), 0x1bu, &pnx_callee_eax, out_ecx, out_edx, 0x1bu, 0u, 0u));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (t8 == 0)
    {
        goto L_100b9207;
    }
    eax = (uintptr_t)t8;
    ecx = t9;
    edx = t10;
    ((struct o_10057e10_v161 *)eax)->f_4 = (uint16_t)0u;
    *out_eax = (uintptr_t)((struct o_10057e10_v161 *)eax);
    t11 = enQueSet((struct o_100ddd20_0 *)((struct o_10057e10_v161 *)eax), 0x1cu, 0u, out_edx);
    g_1048557a.f_0_1 = (uint8_t)1u;
    ((struct o_100b63a0_0 *)self)->f_256 = (uint16_t)((uint16_t)(((struct o_100b63a0_0 *)self)->f_256 + 2u));
    ((struct o_100b63a0_0 *)self)->f_25a = (uint8_t)1u;
    return;
L_100b9207:;
    ((struct o_100b63a0_0 *)self)->f_25a = (uint8_t)1u;
L_100b920e:;
    return;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeWorldPass(a0, a1, a2, a3, a4) XiEvent_CodeWorldPass((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
