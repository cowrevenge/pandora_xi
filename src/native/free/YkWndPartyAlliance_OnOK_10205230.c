/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205230 */
#define XI_TYPED
#include "YkWndPartyAlliance_OnOK_10205230.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"

/* not converted yet: gcGroupSolicitReqSet */
#ifdef XI_JUDGE32
#include "gcGroupSolicitReqSet_100e8fd0.h"
#define gcGroupSolicitReqSet(a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(gcGroupSolicitReqSet)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
extern uintptr_t gcGroupSolicitReqSet(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetTargetCharID */
#ifdef XI_JUDGE32
#include "YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetTargetCharID_102053f0.h"
#define YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetTargetCharID(a0, a1) ((uintptr_t)(uint32_t)(YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetTargetCharID)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#else
extern uintptr_t YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetTargetCharID(uintptr_t, uintptr_t);
#endif
void YkWndPartyAlliance_OnOK(uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    struct o_10205230_t3 *t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    t1 = ((uint32_t)YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetTargetCharID(in_eax, in_edx));
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        edx = t2;
        if (g_1057876c != 0)
        {
            ecx = g_1057876c;
            t3 = ((struct o_10205230_t3 *)CKaTarget_GetTargetCharID(ecx, out_edx));
            t4 = (*out_ecx);
            if (t3 != 0)
            {
                eax = (uintptr_t)t3;
                ecx = t4;
                t5 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_10205230_t3 *)eax)->f_0;
                t6 = ((struct o_10205230_t3 *)eax)->f_4;
                ((uint32_t)gcGroupSolicitReqSet((*out_ecx), t6, t5, 5u, edx, out_ecx, out_edx));
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyAlliance_OnOK(a0, a1, a2, a3, a4) YkWndPartyAlliance_OnOK((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
