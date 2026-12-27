/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102277e0 */
#define XI_TYPED
#include "YmTask_dtor_forward_helper_inner_step_step_file_request_list_dtor_wrapper_102277e0.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: file_request_list_dtor_wrapper */
#ifdef XI_JUDGE32
#include "file_request_list_dtor_wrapper_10227190.h"
#define file_request_list_dtor_wrapper(a0, a1, a3, a4) (file_request_list_dtor_wrapper)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void file_request_list_dtor_wrapper(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: YmTask_wraps_shared_step */
#ifdef XI_JUDGE32
#include "YmTask_wraps_shared_step_102281d0.h"
#define YmTask_wraps_shared_step(a0, a1, a2, a4, a5) (YmTask_wraps_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void YmTask_wraps_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void YmTask_dtor_forward_helper_inner_step_step_file_request_list_dtor_wrapper(uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t **ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t *t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (g_106671b8 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = g_106671b8;
        *out_eax = (uintptr_t)(*ecx);
        *out_edx = in_edx;
        t1 = *ecx;
        t2 = XI_CALL((uintptr_t)(*t1), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t3 = (*out_edx);
        g_106671b8 = 0;
        eax = t2;
        edx = t3;
    }
    if (g_106671bc != 0)
    {
        esi = (uintptr_t)g_106671bc;
        *out_eax = eax;
        t4 = (YmTask_wraps_shared_step((uintptr_t)((struct o_102277e0_v10 *)esi), eax, edx, out_eax, out_edx), 0u);
        t5 = (uint32_t)(*out_ecx);
        t6 = (*out_edx);
        t7 = (uint32_t)operator_delete((uintptr_t)((struct o_102277e0_v10 *)esi), out_eax, out_ecx);
        t8 = (*out_edx);
        g_106671bc = 0;
        eax = t7;
        edx = t8;
    }
    if (g_106671b4 != 0)
    {
        esi = (uintptr_t)g_106671b4;
        *out_eax = eax;
        t9 = (file_request_list_dtor_wrapper((uintptr_t)((struct o_102277e0_v22 *)esi), edx, out_eax, out_edx), 0u);
        t10 = (uint32_t)(*out_ecx);
        t11 = (uint32_t)(*out_edx);
        operator_delete((uintptr_t)((struct o_102277e0_v22 *)esi), out_eax, out_ecx);
        g_106671b4 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_dtor_forward_helper_inner_step_step_file_request_list_dtor_wrapper(a0, a1, a2, a3, a4, a5) YmTask_dtor_forward_helper_inner_step_step_file_request_list_dtor_wrapper((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
