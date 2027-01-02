/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027cab0 */
#define XI_TYPED
#include "sqskBone_do_SetIdentity_wrapper_1027cab0.h"
#include "sqskBone_do_SetIdentity_10291920.h"

void sqskBone_do_SetIdentity_wrapper(void *self, struct o_1027ca10_v12 *arg1, uint32_t **arg2, uint32_t in_edi, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    struct o_1027ca70_v3 *eax;
    void *ecx;
    uint32_t edx;
    uintptr_t esi;
    struct o_1027ba20_v2043 *t1;
    void *t2;
    uint32_t t3;
    void *t4;
    uint32_t t5;
    ecx = self;
    edx = in_edx;
    esi = (uintptr_t)arg1;
L_1027caba:;
    t1 = ((struct o_1027ca70_v3 *)esi)->f_64;
    *out_ecx = (uintptr_t)ecx;
    *out_edx = edx;
    sqskBone_do_SetIdentity((struct o_10291800_0 *)t1, arg2);
    t2 = ((void *)(*out_ecx));
    t3 = (uint32_t)(*out_edx);
    if (((struct o_1027ca70_v3 *)esi)->f_6c == 0)
    {
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = ((struct o_1027ca70_v3 *)esi)->f_6c;
        ecx = t2;
        edx = t3;
        *out_ecx = (uintptr_t)ecx;
        *out_edx = edx;
        (sqskBone_do_SetIdentity_wrapper(((void *)(*out_ecx)), (struct o_1027ca10_v12 *)eax, arg2, in_edi, edx, out_ecx, out_edx), 0u);
        t4 = ((void *)(*out_ecx));
        t5 = (uint32_t)(*out_edx);
        ecx = t4;
        edx = t5;
    }
    if (((struct o_1027ca70_v3 *)esi)->f_70 != 0)
    {
        esi = (uintptr_t)((struct o_1027ca70_v3 *)esi)->f_70;
        goto L_1027caba;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqskBone_do_SetIdentity_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) sqskBone_do_SetIdentity_wrapper((void *)(uintptr_t)(a0), (struct o_1027ca10_v12 *)(uintptr_t)(a1), (uint32_t **)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
