/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100342a0 */
#define XI_TYPED
#include "KzObject_GetColliObjPos_100342a0.h"
#include "Mem_AllocObject_10028640.h"
#include "YmFreeMem_prefixed_10028700.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"
#include "matrix44_set_identity_100279b0.h"

void KzObject_GetColliObjPos(struct o_100342a0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_100342a0_v4 *t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    void *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    void *t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    if (self->f_4 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_1003430b;
    }
    eax = (uintptr_t)self->f_4;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (YmResourceFile_fn_10072fb0(((struct o_100013c0_t3 *)eax), &pnx_callee_eax), ((struct o_100342a0_v4 *)pnx_callee_eax));
    }
    t2 = (*out_edx);
    t3 = (t1->f_32 * 0x40u) + 0x40u;
    t4 = t1->f_32;
    t5 = (uint32_t)(XI_AT(-20) Mem_AllocObject(t3, t3, 2u, t2, out_ecx, out_edx));
    t6 = ((void *)(*out_ecx));
    t7 = (*out_edx);
    self->f_8 = t5;
    if (t5 == 0u)
    {
        ecx = (uintptr_t)t6;
        edx = t7;
        goto L_1003430b;
    }
    eax = t5;
    ecx = (uintptr_t)t6;
    edx = t7;
    edi = t4;
    t8 = ((((uint32_t)eax) + 0xfu) & 0xffffff00u) | ((((uint32_t)eax) + 0xfu) & 0xf0u);
    self->f_c = t8;
    if (((int32_t)edi) <= 0)
    {
        eax = t8;
    }
    else
    {
        eax = t8;
        ebx = 0u;
        ebp = edi;
    L_100342e7:;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t9 = self->f_c;
        t10 = matrix44_set_identity((struct o_10003890_v407 *)XI_NARROW((intptr_t)(int32_t)ebx + (intptr_t)(int32_t)t9));
        t11 = (uintptr_t)((void *)(*out_ecx));
        t12 = (*out_edx);
        if (ebp != 1u)
        {
            eax = t10;
            edx = t12;
            ebx = ebx + 0x40u;
            ebp = (uint32_t)ebp - 1u;
            goto L_100342e7;
        }
        eax = t10;
        ecx = t11;
        edx = t12;
    }
    t13 = (uint32_t)(XI_AT(-20) Mem_AllocObject(ecx, edi, 2u, edx, out_ecx, out_edx));
    t14 = ((void *)(*out_ecx));
    t15 = (*out_edx);
    self->f_14 = t13;
    if (t13 != 0u)
    {
        goto L_1003432b;
    }
    ecx = (uintptr_t)t14;
    edx = t15;
L_1003430b:;
    if (self->f_8 == 0u)
    {
        eax = self->f_8;
    }
    else
    {
        eax = self->f_8;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t16 = YmFreeMem_prefixed(((void *)(*out_ecx)), (*out_edx), eax);
        t17 = (uintptr_t)((void *)(*out_ecx));
        t18 = (*out_edx);
        eax = t16;
        ecx = t17;
        edx = t18;
    }
    if (self->f_14 != 0u)
    {
        esi = self->f_14;
        YmFreeMem_prefixed(((void *)(*out_ecx)), (*out_edx), esi);
    }
L_1003432b:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_GetColliObjPos(a0, a1, a2, a3, a4, a5) (XI_SP(a2) KzObject_GetColliObjPos((struct o_100342a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
