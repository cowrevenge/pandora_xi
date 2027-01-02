/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100acab0 */
#define XI_TYPED
#include "XiDoorActor_GetElem_100acab0.h"
#include "XiDoorActor_GetDoorMatrix_100ad300.h"
#include "XiDoorActor_GetModelNum_100ad2e0.h"

uint32_t XiDoorActor_GetElem(struct o_100acab0_0 *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100aca30_v26 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100aca30_v26 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    double d15;
    uint32_t eax;
    uintptr_t edi;
    uint32_t edx;
    struct o_10014390_v530 *t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    struct o_10005a40_v6653 *t2;
    struct o_1000d400_0 *t3;
    uint32_t t4;
    struct o_100030c0_v5 *t5;
    uint32_t t6;
    struct o_10014390_v530 *t7;
    struct o_1000aea0_v353 *t8;
    uintptr_t t9;
    l_44.f_0 = in_esi;
    l_48.f_0 = in_edi;
    if (arg1 != 4u)
    {
        goto L_100acb0a;
    }
    *out_eax = (uintptr_t)self->f_0;
    t1 = self->f_0;
    t2 = (struct o_10005a40_v6653 *)XI_CALL_AT(-72, (uintptr_t)(*(uint32_t *)((unsigned char *)t1 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    *(uint32_t *)&((struct o_10026e30_0 *)arg2)->f_0 = *(uint32_t *)&t2->f_0;
    t3 = (struct o_1000d400_0 *)XI_CALL_AT(-72, (uintptr_t)(*(uint32_t *)((unsigned char *)(self->f_0) + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t4 = t3->f_4;
    ((struct o_10026e30_0 *)arg2)->f_4 = t4;
    *out_eax = t4;
    t5 = (struct o_100030c0_v5 *)XI_CALL_AT(-72, (uintptr_t)(*(uint32_t *)((unsigned char *)(self->f_0) + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t6 = t5->f_8;
    ((struct o_10026e30_0 *)arg2)->f_8 = t6;
    *out_eax = t6;
    *out_edx = (uintptr_t)self->f_0;
    t7 = self->f_0;
    t8 = (struct o_1000aea0_v353 *)XI_CALL_AT(-72, (uintptr_t)(*(uint32_t *)((unsigned char *)t7 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t9 = (*out_edx);
    t10 = t8->f_c;
    ((struct o_10026e30_0 *)arg2)->f_c = t10;
    *out_edx = t9;
    return (t10 & 0xffffff00u) | 1u;
L_100acb0a:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (XiDoorActor_GetModelNum((struct o_100ad2e0_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t12 = (uint32_t)(*out_edx);
    if (((int32_t)arg1) <= ((int32_t)t11))
    {
        eax = t11;
        edx = t12;
        edi = arg1;
    }
    else
    {
        eax = t11;
        edx = t12;
        edi = 0u;
    }
    l_4c.f_0 = (uintptr_t)(&l_40);
    l_50.f_0 = edi;
    XiDoorActor_GetDoorMatrix((struct o_100ad300_0 *)self, (*out_eax), &reg_ecx, out_edx, edi, &l_40);
    t13 = (uint32_t)(*(&l_40.f_34));
    t14 = ((struct o_100013c0_t3 *)&l_40.p_38)->f_0;
    d15 = (double)((struct o_10005a40_v6653 *)&l_40.p_30)->f_0;
    ((struct o_10026e30_0 *)arg2)->f_4 = t13;
    t16 = ((struct o_100013c0_t3 *)&l_40.p_3c)->f_0;
    ((struct o_10026e30_0 *)arg2)->f_8 = t14;
    ((struct o_10026e30_0 *)arg2)->f_0 = (float)((float)d15);
    ((struct o_10026e30_0 *)arg2)->f_c = t16;
    *out_esi = l_44.f_0;
    *out_edi = l_48.f_0;
    *out_edx = t16;
    return ((uint32_t)arg2 & 0xffffff00u) | 1u;
}

#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDoorActor_GetElem(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) XiDoorActor_GetElem((struct o_100acab0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
