/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027ca70 */
#define XI_TYPED
#include "sqskBone_do_SetIdentity_a_wrapper_1027ca70.h"

void sqskBone_do_SetIdentity_a_wrapper(void *self, struct o_1027ca10_3 *arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_1027ca70_v17 *eax;
    void *ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    void *t2;
    uint32_t t3;
    void *t4;
    uint32_t t5;
    ecx = self;
    edx = in_edx;
    esi = (uintptr_t)arg1;
L_1027ca7a:;
    t1 = ((struct o_1027ca70_v2 *)esi)->f_64;
    *out_ecx = (uintptr_t)ecx;
    *out_edx = edx;
    XI_CALL_AT(0, (uintptr_t)c_10291800, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)arg2, (uintptr_t)in_edi);
    t2 = ((void *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    if (((struct o_1027ca70_v2 *)esi)->f_6c == 0)
    {
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = ((struct o_1027ca70_v2 *)esi)->f_6c;
        ecx = t2;
        edx = t3;
        *out_ecx = (uintptr_t)ecx;
        *out_edx = edx;
        ((XI_AT(-16) sqskBone_do_SetIdentity_a_wrapper(((void *)(*out_ecx)), (struct o_1027ca10_3 *)eax, arg2, in_edi, edx, out_ecx, out_edx)), 0u);
        t4 = ((void *)(*out_ecx));
        t5 = (uint32_t)(*out_edx);
        ecx = t4;
        edx = t5;
    }
    if (((struct o_1027ca70_v2 *)esi)->f_70 != 0)
    {
        esi = (uintptr_t)((struct o_1027ca70_v2 *)esi)->f_70;
        goto L_1027ca7a;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqskBone_do_SetIdentity_a_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) sqskBone_do_SetIdentity_a_wrapper((void *)(uintptr_t)(a0), (struct o_1027ca10_3 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
