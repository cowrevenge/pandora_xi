/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027ca70 */
#define XI_TYPED
#include "sqskBone_do_SetIdentity_a_wrapper_1027ca70.h"
#include "sqskBone_do_SetIdentity_a_10291800.h"

uintptr_t sqskBone_do_SetIdentity_a_wrapper(void *self, struct o_1027ca10_v12 *arg1, uint32_t **arg2, uint32_t in_edi, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    void *ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_1027ba20_v2043 *t1;
    void *t2;
    uintptr_t t3;
    uintptr_t t4;
    void *t5;
    uintptr_t t6;
    ecx = self;
    edx = in_edx;
    esi = (uintptr_t)arg1;
L_1027ca7a:;
    t1 = ((struct o_1027ca70_v3 *)esi)->f_64;
    *out_ecx = (uintptr_t)ecx;
    *out_edx = edx;
    sqskBone_do_SetIdentity_a((struct o_10291800_0 *)t1, arg2);
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    ecx = t2;
    edx = t3;
    if (((struct o_1027ca70_v3 *)esi)->f_6c == 0)
    {
        eax = (uintptr_t)((struct o_1027ca70_v3 *)esi)->f_6c;
    }
    else
    {
        eax = (uintptr_t)((struct o_1027ca70_v3 *)esi)->f_6c;
        reg_eax = (uintptr_t)((struct o_1027ca70_v3 *)eax);
        *out_ecx = (uintptr_t)ecx;
        *out_edx = edx;
        t4 = sqskBone_do_SetIdentity_a_wrapper(((void *)(*out_ecx)), (struct o_1027ca10_v12 *)((struct o_1027ca70_v3 *)eax), arg2, reg_edi, (*out_edx), out_ecx, out_edx);
        t5 = ((void *)(*out_ecx));
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    if (((struct o_1027ca70_v3 *)esi)->f_70 != 0)
    {
        esi = (uintptr_t)((struct o_1027ca70_v3 *)esi)->f_70;
        goto L_1027ca7a;
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqskBone_do_SetIdentity_a_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)sqskBone_do_SetIdentity_a_wrapper((void *)(uintptr_t)(a0), (struct o_1027ca10_v12 *)(uintptr_t)(a1), (uint32_t **)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
