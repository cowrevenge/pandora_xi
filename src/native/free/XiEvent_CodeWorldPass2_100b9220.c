/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b9220 */
#define XI_TYPED
#include "XiEvent_CodeWorldPass2_100b9220.h"

/* not converted yet: gcZoneSendQueSearch */
#ifdef XI_JUDGE32
#include "gcZoneSendQueSearch_100fc3c0.h"
#define gcZoneSendQueSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, ...) ((uintptr_t)(uint32_t)(gcZoneSendQueSearch)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
extern uintptr_t gcZoneSendQueSearch(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#endif
void XiEvent_CodeWorldPass2(struct o_100b9220_0 *param_1, uintptr_t in_ebx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uintptr_t)((void *)(*out_ecx));
    *out_ebx = 0u;
    *out_eax = (uintptr_t)((void *)(*out_ecx));
    *out_eax = in_ebx;
    char cVar1;
    char cVar2;
    uintptr_t iVar3;
    cVar2 = g_1048557a.f_0_4;
    cVar1 = (int8_t)param_1->f_20->a_1[(int32_t)((uint32_t)param_1->f_256)];
    if (cVar1 == '\0')
    {
        iVar3 = (uintptr_t)((struct o_1005e570_2 *)gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 27u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, (*out_edx), (*out_edx), 27u, out_eax, &pnx_callee_ecx, out_edx, 27u, 27u, 0u));
        if (((struct o_1005e570_2 *)iVar3) != 0)
        {
            ((struct o_1005e570_2 *)iVar3)->f_4 = (uint16_t)1;
            *out_eax = XI_CALL_AT(0, (uintptr_t)c_100fc4d0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((void *)(*out_ecx)), (uintptr_t)(*out_edx), 3u, (uintptr_t)((struct o_1005e570_2 *)iVar3), (uintptr_t)0x1cu, (uintptr_t)0u);
            g_1048557a.f_0_4 = 1;
            param_1->f_256 = (uint16_t)(((int16_t)param_1->f_256) + 2);
            param_1->f_25a = (uint8_t)1;
            return;
        }
    }
    else
    {
        if (cVar1 == '\x01')
        {
            param_1->f_25a = (uint8_t)1;
            if (cVar2 == '\0')
            {
                param_1->f_256 = (uint16_t)(param_1->f_256 + 2);
                return;
            }
            return;
        }
        if ((cVar1 == '\x02') && (iVar3 = (uintptr_t)((struct o_10067160_1 *)gcZoneSendQueSearch((uintptr_t)((void *)(*out_ecx)), 27u, 0u, 0u, (uintptr_t)((void *)(*out_ecx)), 0u, (*out_edx), (*out_edx), 27u, out_eax, &pnx_callee_ecx, out_edx, 27u, 27u, 0u)), iVar3 != 0))
        {
            ((struct o_1005e570_2 *)iVar3)->f_4 = (uint16_t)3;
            *out_eax = XI_CALL_AT(0, (uintptr_t)c_100fc4d0, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)((void *)(*out_ecx)), (uintptr_t)(*out_edx), 3u, (uintptr_t)((struct o_1005e570_2 *)iVar3), (uintptr_t)0x1cu, (uintptr_t)0u);
            g_1048557a.f_0_4 = 1;
            param_1->f_256 = (uint16_t)(((int16_t)param_1->f_256) + 2);
            param_1->f_25a = (uint8_t)1;
            return;
        }
    }
    param_1->f_25a = (uint8_t)1;
    return;
}

#undef gcZoneSendQueSearch

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeWorldPass2(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a2) XiEvent_CodeWorldPass2((struct o_100b9220_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
