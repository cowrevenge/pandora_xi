/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ae9e0 */
#define XI_TYPED
#include "XiEvent_find_group_member_index_100ae9e0.h"
#include "NetCellFont_SelectNext_100e8c70.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"

void XiEvent_find_group_member_index(uint32_t param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t esi;
    struct o_10055300_v17 *t1;
    uint32_t t2;
    uint32_t t3;
    struct o_10055300_v17 *t4;
    t1 = ((struct o_10055300_v17 *)YkWndPartyLeader1_fn_100e8b80(0u, out_ecx, out_edx));
    eax = (uintptr_t)t1;
    if (eax == 0)
    {
        goto L_100aea2c;
    }
    esi = 0u;
L_100ae9f5:;
    if (((struct o_100ae9e0_v7 *)eax)->f_2e != ((struct o_10014220_v6 *)g_104dfd98)->f_3c350_4)
    {
        ecx = g_104dfd98;
        edx = ((struct o_100ae9e0_v7 *)eax)->f_2e;
        goto L_100aea0d;
    }
    ecx = g_104dfd98;
    edx = ((struct o_100ae9e0_v7 *)eax)->f_2e;
    if (esi == param_1)
    {
        goto L_100aea1a;
    }
L_100aea0d:;
    *out_eax = (uintptr_t)((struct o_100ae9e0_v7 *)eax);
    t4 = ((struct o_10055300_v17 *)(XI_AT(-64) NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, out_edx)));
    eax = (uintptr_t)t4;
    esi = esi + 1u;
    if (((struct o_10055300_v17 *)eax) != 0)
    {
        goto L_100ae9f5;
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uintptr_t)((struct o_10055300_v17 *)eax);
        return;
    }
L_100aea1a:;
    t2 = ((struct o_10014220_v6 *)ecx)->f_3c35a;
    if (((uint16_t)t2) < 0x3e8u)
    {
        goto L_100aea2e;
    }
    t3 = ((struct o_100ae9e0_v7 *)eax)->f_18;
    if (((uint16_t)t3) != 0u)
    {
        goto L_100aea2e;
    }
L_100aea2c:;
    eax = 0u;
L_100aea2e:;
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uintptr_t)((struct o_1008e260_v5 *)eax);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_find_group_member_index(a0, a1, a2, a3, a4) XiEvent_find_group_member_index((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
