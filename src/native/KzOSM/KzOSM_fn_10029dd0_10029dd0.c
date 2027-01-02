/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10029dd0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KzOSM_fn_10029dd0_10029dd0.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "CYySkl_ctor_alt_10034270.h"
#include "KzMotionQueList_DeleteAll_1001b140.h"
#include "KzMotionQueList_dtor_1001ac30.h"

void KzOSM_fn_10029dd0(struct o_10029dd0_0 *self, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_10004ed0_0 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    struct o_100013c0_v172 *t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_100013c0_v172 *t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = self->f_c;
    self->f_0 = (struct o_1000d080_v0 *)c_1032a710;
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)t1;
        *out_eax = (uintptr_t)((struct o_10004ed0_0 *)eax);
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            t2 = (XI_AT(-16) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)((struct o_10004ed0_0 *)eax)->f_0, reg_edi, (*out_edx), reg_esi, (struct o_10071ec0_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    if (self->f_4 != 0)
    {
        ecx = (uintptr_t)self->f_4;
        *out_eax = (uintptr_t)((struct o_10029cd0_v30 *)ecx)->f_0;
        *out_edx = edx;
        t4 = ((struct o_10029cd0_v30 *)ecx)->f_0;
        t5 = XI_CALL_AT(-12, (uintptr_t)(*(uint32_t *)((unsigned char *)t4 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10029cd0_v30 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t6 = (*out_edx);
        self->f_4 = 0;
        eax = t5;
        edx = t6;
    }
    if (self->f_20 != 0)
    {
        ecx = (uintptr_t)self->f_20;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_10029dd0_v29 *)ecx)->f_0;
        t7 = ((struct o_10029dd0_v29 *)ecx)->f_0;
        t8 = XI_CALL_AT(-12, (uintptr_t)(*(uint32_t *)((unsigned char *)t7 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10029dd0_v29 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t9 = (*out_edx);
        self->f_20 = 0;
        eax = t8;
        edx = t9;
    }
    ebx = 7u;
    edi = (uintptr_t)(&self->a_24[0]);
L_10029e15:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_edi = reg_edi;
        t10 = (XI_AT(-16) KzMotionQueList_DeleteAll((struct o_1001b140_0 *)((struct o_10029dd0_v39 *)edi), (struct o_100141c0_0 *)(*out_eax), reg_esi, &reg_ecx, &pnx_callee_edi, out_edx));
    }
    t11 = (*out_edx);
    if (ebx != 1u)
    {
        eax = t10;
        edx = t11;
        ebx = ebx - 1u;
        edi = (uintptr_t)((((struct o_10029dd0_v39 *)edi) + (1)));
        goto L_10029e15;
    }
    eax = t10;
    edx = t11;
    ebx = 7u;
    edi = (uintptr_t)(&self->a_24[35]);
L_10029e2d:;
    *out_eax = eax;
    *out_edx = edx;
    t12 = (XI_AT(-16) KzMotionQueList_dtor((struct o_1000d3d0_0 *)(((struct o_10001240_v336 *)((unsigned char *)((void *)edi) - XI_BY(20, 40)))), (*out_eax), &reg_ecx, out_edx));
    t13 = (*out_edx);
    if (ebx != 1u)
    {
        eax = t12;
        edx = t13;
        ebx = ebx - 1u;
        edi = (uintptr_t)(((struct o_10001240_v336 *)((unsigned char *)((void *)edi) - XI_BY(20, 40))));
        goto L_10029e2d;
    }
    eax = t12;
    edx = t13;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        *out_edx = edx;
        pnx_callee_esi = reg_esi;
        *out_eax = (CYySkl_ctor_alt((struct o_10034270_0 *)(((unsigned char *)self + XI_BY(0x8, 0x10))), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOSM_fn_10029dd0(a0, a1, a2, a3, a4, a5) (XI_SP(a3) KzOSM_fn_10029dd0((struct o_10029dd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
