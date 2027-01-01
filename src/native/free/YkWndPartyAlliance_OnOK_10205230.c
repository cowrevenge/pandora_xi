/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205230 */
#define XI_TYPED
#include "YkWndPartyAlliance_OnOK_10205230.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"
#include "YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetTargetCharID_102053f0.h"

/* not converted yet: gcGroupSolicitReqSet */
#ifdef XI_JUDGE32
#include "gcGroupSolicitReqSet_100e8fd0.h"
#ifdef XI_STACK
#define gcGroupSolicitReqSet(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(gcGroupSolicitReqSet)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define gcGroupSolicitReqSet(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(gcGroupSolicitReqSet)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t gcGroupSolicitReqSet(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define gcGroupSolicitReqSet(sp, ...) (gcGroupSolicitReqSet)(__VA_ARGS__)
#endif
uintptr_t YkWndPartyAlliance_OnOK(uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_1007fcc0_v751 *t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    t1 = YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetTargetCharID(in_eax, in_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (((uint8_t)eax) != 0u)
    {
        if (g_1057876c != 0)
        {
            ecx = g_1057876c;
            t3 = ((struct o_1007fcc0_v751 *)CKaTarget_GetTargetCharID(ecx, out_edx));
            t4 = (*out_ecx);
            eax = (uintptr_t)t3;
            ecx = t4;
            if (((struct o_1007fcc0_v751 *)eax) != 0)
            {
                t5 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_1007fcc0_v751 *)eax)->f_0;
                t6 = ((struct o_1007fcc0_v751 *)eax)->f_4;
                reg_eax = (uintptr_t)((struct o_1007fcc0_v751 *)eax);
                t7 = ((uint32_t)gcGroupSolicitReqSet(-16, (*out_ecx), t6, t5, 5u, (*out_edx), out_ecx, out_edx));
                eax = t7;
            }
        }
    }
    return eax;
}

#undef gcGroupSolicitReqSet

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyAlliance_OnOK(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) YkWndPartyAlliance_OnOK((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
