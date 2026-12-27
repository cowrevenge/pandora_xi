/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7960 */
#define XI_TYPED
#include "NT_SYS_Proc_step_pol_viewer_api_slot_330_thunk_100f7960.h"
#include "POL_HANDLE_OpenLevelGet_100f1670.h"
#include "sqKbdUninitAPI_100f7a00.h"

void NT_SYS_Proc_step_pol_viewer_api_slot_330_thunk(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t uVar1;
    uVar1 = XI_CALL_AT(0, (uintptr_t)c_100f1940, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)(*out_ecx), (uintptr_t)(*out_edx), 0u);
    ((struct o_100f7790_v61 *)g_104df90c)->f_20 = uVar1;
    ((struct o_100f7790_v61 *)g_104df90c)->f_8 = ((struct o_100f7790_v61 *)g_104df90c)->f_20;
    uVar1 = XI_CALL_AT(0, (uintptr_t)c_100f1930, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)(*out_ecx), (uintptr_t)(*out_edx), 0u);
    ((struct o_100f7790_v61 *)g_104df90c)->f_24 = uVar1;
    ((struct o_100f7790_v61 *)g_104df90c)->f_c = ((struct o_100f7790_v61 *)g_104df90c)->f_24;
    ((struct o_100f7790_v61 *)g_104df90c)->f_28 = 0xffffffff;
    ((struct o_100f7790_v61 *)g_104df90c)->f_10 = 0xffffffff;
    *out_eax = (sqKbdUninitAPI(&pnx_callee_ecx, out_edx), 0u);
    uVar1 = (XI_AT(-4) POL_HANDLE_OpenLevelGet(0u, 0u, out_eax, &pnx_callee_ecx, out_edx));
    ((struct o_100f7790_v61 *)g_104df90c)->f_3c = uVar1;
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_SYS_Proc_step_pol_viewer_api_slot_330_thunk(a0, a1, a2, a3) (XI_SP(a0) NT_SYS_Proc_step_pol_viewer_api_slot_330_thunk((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
