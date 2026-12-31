/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10201690 */
#define XI_TYPED
#include "party_is_leader_or_solo_10201690.h"
#include "YkPartyListBase_GetPartyInfo_10203120.h"

/* not converted yet: YkWndSearchMain_fn_10201f00 */
#ifdef XI_JUDGE32
#include "YkWndSearchMain_fn_10201f00_10201f00.h"
#ifdef XI_STACK
#define YkWndSearchMain_fn_10201f00(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(YkWndSearchMain_fn_10201f00)((struct YkWndSearchMain *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define YkWndSearchMain_fn_10201f00(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(YkWndSearchMain_fn_10201f00)((struct YkWndSearchMain *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t YkWndSearchMain_fn_10201f00(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YkWndSearchMain_fn_10201f00(sp, ...) (YkWndSearchMain_fn_10201f00)(__VA_ARGS__)
#endif
void party_is_leader_or_solo(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = g_104dfd98;
    char cVar1;
    struct o_10201690_v1 *iVar2;
    if ((g_104dfd98 == 0) || (((struct o_106643a8 *)&g_10662e98.a_1510[0])->f_0 == 0))
    {
        *out_eax = '\0';
        return;
    }
    iVar2 = (YkPartyListBase_GetPartyInfo(out_eax), ((struct o_10201690_v1 *)(*out_eax)));
    if (((int8_t)iVar2->f_16_1) != '\0')
    {
        *out_eax = '\x01';
        return;
    }
    if (((int32_t)iVar2->f_4) == 0)
    {
        *out_eax = '\x02';
        return;
    }
    cVar1 = YkWndSearchMain_fn_10201f00(-4, (uintptr_t)((void *)(*out_ecx)), g_104dfd98, &pnx_callee_ecx, out_edx);
    *out_eax = (uint32_t)((cVar1 != '\0') + '\x03');
    return;
}

#undef YkWndSearchMain_fn_10201f00

/* the judge's shim includes this file and calls it with 32-bit words */
#define party_is_leader_or_solo(a0, a1, a2, a3) (XI_SP(a0) party_is_leader_or_solo((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
