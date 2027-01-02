/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014d1d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkPost_PhaseCheckPost_1014d1d0.h"
#include "SendReqPost_check_100f7d70.h"

void CTkPost_PhaseCheckPost(struct o_1014d1d0_0 *param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uint32_t t1;
    uintptr_t t2;
    struct o_1012f620_v20 *t3;
    t1 = SendReqPost_check(1u, &reg_ecx);
    eax = t1;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1014d20f;
    }
    t2 = (uint32_t)((struct o_10014220_v6 *)g_104dfd98)->f_2c7d0 & 0xfdffffffu;
    ((struct o_10014220_v6 *)g_104dfd98)->f_2c7d0 = t2;
    t3 = *(struct o_1012f620_v20 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10));
    param_1->a_0[0].f_1c_4 = 0x12cu;
    t3->f_5d = (uint8_t)1u;
    param_1->a_0[0].f_14_4 = 2u;
    reg_esi = in_esi;
    return;
L_1014d20f:;
    param_1->a_0[0].f_14_4 = 0x13u;
    reg_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPost_PhaseCheckPost(a0, a1, a2, a3) CTkPost_PhaseCheckPost((struct o_1014d1d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))
