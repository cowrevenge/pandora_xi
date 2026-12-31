/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ec5d0 */
#define XI_TYPED
#include "item_do_gcZoneFlg_100ec5d0.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "gcZoneFlgOrSet_100fc180.h"

void item_do_gcZoneFlg(uint32_t param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t iVar1;
    uint8_t bVar2;
    uintptr_t uVar3;
    uint32_t iVar4;
    uintptr_t pbVar5;
    uVar3 = KmItem_fn_100fc160();
    pbVar5 = (uintptr_t)(&g_10362020);
    if (((uint32_t)uVar3 & 0x100) == 0)
    {
        pbVar5 = (uintptr_t)(&g_10362014);
    }
    iVar4 = 0;
    bVar2 = ((uint8_t *)pbVar5)[0];
    while ((bVar2 != 0xff) && (param_1 != bVar2))
    {
        iVar1 = iVar4 + 1;
        iVar4 = iVar4 + 1;
        bVar2 = ((uint8_t *)pbVar5)[(int32_t)iVar1];
    }
    if ((((uint8_t *)pbVar5)[(int32_t)iVar4] != 0xff) && (uVar3 = KmItem_fn_100fc160(), ((uint32_t)uVar3 & 0x200000) == 0))
    {
        (XI_AT(-8) gcZoneFlgOrSet(2097152u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx));
        ((struct o_10014220_v6 *)g_104dfd98)->f_198c8 = (uint32_t)(((int32_t)((struct o_10014220_v6 *)g_104dfd98)->f_198c8) + 1);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_do_gcZoneFlg(a0, a1, a2, a3, a4) (XI_SP(a2) item_do_gcZoneFlg((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
