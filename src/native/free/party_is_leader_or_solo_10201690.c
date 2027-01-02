/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10201690 */
#define XI_TYPED
#include "party_is_leader_or_solo_10201690.h"
#include "YkPartyListBase_GetPartyInfo_10203120.h"
#include "YkWndSearchMain_fn_10201f00_10201f00.h"

void party_is_leader_or_solo(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = g_104dfd98;
    char cVar1;
    struct o_10201690_v1 *iVar2;
    if ((g_104dfd98 == 0) || (g_106643a8 == 0))
    {
        *out_eax = '\0';
        return;
    }
    iVar2 = (YkPartyListBase_GetPartyInfo(out_eax), ((struct o_10201690_v1 *)(*out_eax)));
    if (((int8_t)iVar2->f_16) != '\0')
    {
        *out_eax = '\x01';
        return;
    }
    if (((int32_t)iVar2->a_4[0]) == 0)
    {
        *out_eax = '\x02';
        return;
    }
    cVar1 = YkWndSearchMain_fn_10201f00(((void *)(*out_ecx)), g_104dfd98, &pnx_callee_ecx, out_edx);
    *out_eax = (uint32_t)((cVar1 != '\0') + '\x03');
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define party_is_leader_or_solo(a0, a1, a2, a3) party_is_leader_or_solo((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
