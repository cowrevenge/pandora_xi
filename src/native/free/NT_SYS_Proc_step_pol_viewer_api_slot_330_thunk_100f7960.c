/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7960 */
#define XI_TYPED
#include "NT_SYS_Proc_step_pol_viewer_api_slot_330_thunk_100f7960.h"
#include "POL_HANDLE_OpenLevelGet_100f1670.h"
#include "pol_viewer_api_slot_330_1031010a.h"
#include "pol_viewer_api_slot_338_10310120.h"
#include "sqKbdUninitAPI_100f7a00.h"

void NT_SYS_Proc_step_pol_viewer_api_slot_330_thunk(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = pol_viewer_api_slot_330(((void *)(*out_ecx)), (*out_edx));
    eax = t1;
    t2 = g_104df90c;
    ((struct o_100f7790_v63 *)t2)->f_20 = eax;
    t3 = ((struct o_100f7790_v63 *)g_104df90c)->f_20;
    t4 = g_104df90c;
    ((struct o_100f7790_v63 *)t4)->f_8 = t3;
    *out_eax = t4;
    t5 = pol_viewer_api_slot_338(((void *)(*out_ecx)), (*out_edx));
    eax = t5;
    ((struct o_100f7790_v63 *)g_104df90c)->f_24 = eax;
    t6 = ((struct o_100f7790_v63 *)g_104df90c)->f_24;
    t7 = g_104df90c;
    ((struct o_100f7790_v63 *)t7)->f_c = t6;
    t8 = g_104df90c;
    ((struct o_100f7790_v63 *)t8)->f_28 = 0xffffffffu;
    t9 = g_104df90c;
    ((struct o_100f7790_v63 *)t9)->f_10 = 0xffffffffu;
    *out_eax = 0xffffffffu;
    *out_ecx = t8;
    *out_edx = t9;
    t10 = sqKbdUninitAPI(out_ecx, out_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t13 = (XI_AT(-4) POL_HANDLE_OpenLevelGet(0u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    }
    eax = t13;
    ((struct o_100f7790_v63 *)g_104df90c)->f_3c = eax;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_SYS_Proc_step_pol_viewer_api_slot_330_thunk(a0, a1, a2, a3) (XI_SP(a0) NT_SYS_Proc_step_pol_viewer_api_slot_330_thunk((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
