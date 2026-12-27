/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10060590 */
#define XI_TYPED
#include "free_dt__Q215YmSchedulerTask41ChangeFocusDriveTask_3009ymschdecript_cppFv_10060590_10060590.h"

/* not converted yet: CMoTask_Destructor */
#ifdef XI_JUDGE32
#include "CMoTask_Destructor_100747c0.h"
#define CMoTask_Destructor(a0, a1, a3) (CMoTask_Destructor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3))
#else
extern void CMoTask_Destructor(uintptr_t, uintptr_t, uintptr_t *);
#endif
void free_dt__Q215YmSchedulerTask41ChangeFocusDriveTask_3009ymschdecript_cppFv_10060590(struct o_10060590_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (*out_ecx);
    *out_eax = 0u;
    param_1->f_0 = (struct o_10019520_0 *)c_1032b890;
    if (g_1047bf24 == (uintptr_t)param_1)
    {
        g_1047bf24 = 0x0;
    }
    if (param_1->f_5c != '\0')
    {
        g_1047bf18.f_0_4 = 0;
    }
    (CMoTask_Destructor((*out_ecx), 0u, out_edx), 0u);
    if ((param_2 & 1) != 0)
    {
        XI_CALL((uintptr_t)c_10028710, 0x7u, (uintptr_t)0u, (uintptr_t)(*out_ecx), (uintptr_t)(*out_edx), 1u, (uintptr_t)param_1);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_dt__Q215YmSchedulerTask41ChangeFocusDriveTask_3009ymschdecript_cppFv_10060590(a0, a1, a2, a3, a4, a5, a6) free_dt__Q215YmSchedulerTask41ChangeFocusDriveTask_3009ymschdecript_cppFv_10060590((struct o_10060590_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
