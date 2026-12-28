/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d4560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_GetElem_100d4560.h"
#include "CXiSkeletonActor_GetElem_shared_step_10022340.h"
#include "KzObject_GetElemLocal_1002c3e0.h"
#include "XiActor_CXiActor_GetModelByte1DB_10084720.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiActor_GetRace_10084420.h"
#include "XiActor_fn_10084330_10084330.h"
#include "XiActor_fn_10084350_10084350.h"
#include "XiActor_fn_10084370_10084370.h"
#include "XiSkeletonActor_CXiSkeletonActor_GetModelElem_1002c5c0.h"
#include "XiSkeletonActor_fn_10026e30_10026e30.h"
#include "fn_10026e90_10026e90.h"

uint32_t CXiSkeletonActor_GetElem(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x84u;
double d27;
    double d29;
    double d4;
    double d46;
    double d47;
    double d5;
    double d51;
    double d54;
    double d56;
    double d6;
    double d61;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t28;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t48;
    uint32_t t49;
    uint32_t t50;
    uint32_t t52;
    uint32_t t53;
    uint32_t t55;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t60;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x100d457au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-104)); in_esi = xi_ld32(pnx_sp0 + (-100)); in_ebp = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); *out_ebp = xi_ld32(pnx_sp0 + (-96)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-104)); *out_esi = xi_ld32(pnx_sp0 + (-100)); goto E_100d457a;
    case 0x100d45acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_100d45ac;
    case 0x100d45d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d45d2;
    case 0x100d45e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d45e6;
    case 0x100d45f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d45f2;
    case 0x100d45fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d45fa;
    case 0x100d4601u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4601;
    case 0x100d4609u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4609;
    case 0x100d4611u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4611;
    case 0x100d4619u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4619;
    case 0x100d4627u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4627;
    case 0x100d462eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d462e;
    case 0x100d463au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d463a;
    case 0x100d4642u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4642;
    case 0x100d464bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d464b;
    case 0x100d46eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d46ea;
    case 0x100d46efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d46ef;
    case 0x100d46f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d46f4;
    case 0x100d46fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d46fb;
    case 0x100d4705u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4705;
    case 0x100d470cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d470c;
    case 0x100d4716u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4716;
    case 0x100d4720u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4720;
    case 0x100d4724u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4724;
    case 0x100d472bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d472b;
    case 0x100d4733u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4733;
    case 0x100d4737u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4737;
    case 0x100d473bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d473b;
    case 0x100d4745u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4745;
    case 0x100d474fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d474f;
    case 0x100d4753u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4753;
    case 0x100d475au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d475a;
    case 0x100d4762u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4762;
    case 0x100d4766u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4766;
    case 0x100d476au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d476a;
    case 0x100d4772u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4772;
    case 0x100d477cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100d477c;
    case 0x100d4789u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d4789;
    case 0x100d479cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d479c;
    case 0x100d47a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100d47a6;
    case 0x100d47b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d47b3;
    case 0x100d47bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d47bb;
    case 0x100d47c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100d47c5;
    case 0x100d47c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d47c7;
    case 0x100d47cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100d47cf;
    case 0x100d47d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100d47d9;
    default: break;
    }
E_100d4560:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x678u));
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t1));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x68u);

    fn_10026e90(t1, (uint32_t)(uintptr_t)(self + 0x678u), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    ecx = t2;
    edx = t3;
    ebx = t1;
E_100d457a:
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x3f800000u));
    d4 = (double)(float)(double)xi_ldf32(self + (1692));
    xi_stf32(pnx_sp0 + (-112), (float)((float)d4));
    d5 = (double)(float)(double)xi_ldf32(self + (1696));
    xi_stf32(pnx_sp0 + (-116), (float)((float)d5));
    d6 = (double)(float)(double)xi_ldf32(self + (1688));
    xi_stf32(pnx_sp0 + (-120), (float)((float)d6));
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-88))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-88));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x68u);

    t7 = (XiSkeletonActor_fn_10026e30(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-88))), cow_f2bits(d6), cow_f2bits(d5), cow_f2bits(d4), 0x3f800000u), 0u);
    eax = t7;
E_100d45ac:
    xi_st32(pnx_sp0 + (-108), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x688u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x678u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-88))));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(ebx));
    t8 = arg_0x4;
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(uintptr_t)(self));
    *out_eax = eax;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-88));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x68u);

    t9 = (uint32_t)(uintptr_t)((KzObject_GetElemLocal((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u), (uint32_t)(uintptr_t)(self), 0u, t8, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    edi = t8;
E_100d45d2:
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(edi));
    arg_0x4 = (uint32_t)(0u);
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x68u);

    t11 = (uint32_t)(uintptr_t)(XiSkeletonActor_CXiSkeletonActor_GetModelElem((struct XiSkeletonActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u), edi, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)));
    t12 = (*out_edx);
    edx = t12;
    ebx = (ebx & 0xffffff00u) | (uint8_t)eax;
    eax = t11;
E_100d45e6:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t13 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x68u);

    t14 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (856))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t15 = (*out_edx);
    edx = t15;
    edi = eax;
    eax = t14;
E_100d45f2:
    if (eax != 0u) goto L_100d4716;
E_100d45fa:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x68u);

    t16 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
E_100d4601:
    xi_st32(pnx_sp0 + (-108), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x68u);

    t18 = (uint32_t)(uintptr_t)(XiActor_fn_10084370((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, eax, (uint32_t)(uintptr_t)(self), (pnx_esp - 0x8u), eax));
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_100d4609:
    if ((uint8_t)eax == 0u) goto L_100d4716;
E_100d4611:
    if (edi != 0u) goto L_100d4716;
E_100d4619:
    if (xi_ld32(self + (1896)) == 0u) goto L_100d473b;
    edi = xi_ld32(self + (1896));
E_100d4627:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x68u);

    t20 = (uint32_t)(uintptr_t)(XiActor_GetRace(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, edx, in_esi, edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
E_100d462e:
    xi_st32(pnx_sp0 + (-108), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x68u);

    t22 = (CXiSkeletonActor_GetElem_shared_step(edi + 0x878u, eax, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
E_100d463a:
    if (eax == 0u) goto L_100d473b;
E_100d4642:
    if (eax == 6u) goto L_100d473b;
E_100d464b:
    arg_0x4 = (uint32_t)(0xbf000000u);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3f8ccccdu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xbf333333u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xbf333333u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3d4ccccdu));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3ecccccdu));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x3ecccccdu));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x3ecccccdu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3ecccccdu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0xbf4ccccdu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0xbf4ccccdu));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3ecccccdu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3ecccccdu));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x68u);

    t24 = (XiActor_CXiActor_GetModelByte1DB(edi, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
E_100d46ea:
    if (eax == 0x1du)
    {
E_100d4705:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x68u);

    t28 = (uint32_t)(uintptr_t)(XiActor_GetRace(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, edx, in_esi, edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
        eax = t28;
E_100d470c:
        d29 = (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
        arg_0x4 = xi_as_u32((float)((float)d29));
    }
    else
    {
E_100d46ef:
        if (eax == 0x25u)
        {
E_100d46f4:
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x68u);

    t26 = (uint32_t)(uintptr_t)(XiActor_GetRace(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, edx, in_esi, edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
            eax = t26;
E_100d46fb:
            d27 = (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(pnx_sp0_src + (uint32_t)(-72))));
            arg_0x4 = xi_as_u32((float)((float)d27));
        }
    }
L_100d4772: ;
E_100d4772:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t43 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x68u);

    t44 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t43) + (272))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t45 = (*out_edx);
    d46 = xi_fpop(pnx_st, pnx_top);
    eax = t44;
    edx = t45;
    x0 = d46;
E_100d477c:
    if (!(x0 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
E_100d47cf:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x68u);

        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (272))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
        t55 = (*out_edx);
        d56 = xi_fpop(pnx_st, pnx_top);
        edx = t55;
        x0 = d56;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100d4789:
        d47 = (double)xi_ldf32(self + (1884));
        if (!(d47 < (double)(XI_GLOBAL(float, 0x103295d8u))))
        {
E_100d47c7:
            x0 = (double)xi_ldf32(self + (1884));
        }
        else
        {
E_100d479c:
            *out_eax = xi_ld32(self + (0));
            *out_edx = edx;
            t48 = xi_ld32(self + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x68u);

    t49 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t48) + (272))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
            t50 = (*out_edx);
            d51 = xi_fpop(pnx_st, pnx_top);
            eax = t49;
            edx = t50;
            x0 = d51;
E_100d47a6:
            if (!(x0 < (double)(XI_GLOBAL(float, 0x103295d8u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_100d47bb:
                *out_edx = xi_ld32(self + (0));
                t52 = xi_ld32(self + (0));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x68u);

                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t52) + (272))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
                t53 = (*out_edx);
                d54 = xi_fpop(pnx_st, pnx_top);
                edx = t53;
                x0 = d54;
E_100d47c5: ;
            }
            else
            {
E_100d47b3:
                x0 = (double)xi_ldf32(self + (1876));
            }
        }
    }
E_100d47d9:
    t57 = arg_0x8;
    t58 = xi_ld32(pnx_sp0 + (-96));
    t59 = xi_ld32(pnx_sp0 + (-100));
    t60 = xi_ld32(pnx_sp0 + (-104));
    d61 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_as_f32(arg_0x4)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (4)));
    xi_stf32(XI_PTR(unsigned char *, t57) + (4), (float)((float)d61));
    *out_ebx = xi_ld32(pnx_sp0 + (-92));
    *out_esi = t59;
    *out_edi = t60;
    *out_ebp = t58;
    *out_edx = edx;
    return (t57 & 0xffffff00u) | (uint8_t)ebx;
L_100d4716: ;
E_100d4716:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t30 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x68u);

    t31 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t30) + (844))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t32 = (*out_edx);
    eax = t31;
    edx = t32;
E_100d4720:
    if (eax != 0u) goto L_100d4745;
E_100d4724:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x68u);

    t33 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t34 = (*out_edx);
    eax = t33;
    edx = t34;
E_100d472b:
    xi_st32(pnx_sp0 + (-108), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x68u);

    t35 = (uint32_t)(uintptr_t)(XiActor_fn_10084350((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, eax, (pnx_esp - 0x8u), eax));
    t36 = (*out_edx);
    eax = t35;
    edx = t36;
E_100d4733:
    if ((uint8_t)eax == 0u) goto L_100d4745;
E_100d4737:
    if (edi != 0u) goto L_100d4745;
L_100d473b: ;
E_100d473b:
    arg_0x4 = (uint32_t)(0xbfa66666u);
    goto L_100d4772;
L_100d4745: ;
E_100d4745:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t37 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x68u);

    t38 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t37) + (876))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
E_100d474f:
    if (eax == 0u)
    {
E_100d4753:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x68u);

    t40 = (uint32_t)(uintptr_t)((XiActor_GetGameStatus((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
        t41 = (*out_edx);
        eax = t40;
        edx = t41;
E_100d475a:
        xi_st32(pnx_sp0 + (-108), (uint32_t)(eax));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x68u);

    t42 = (uint32_t)(uintptr_t)(XiActor_fn_10084330((struct XiActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, eax, (pnx_esp - 0x8u), eax));
        eax = t42;
E_100d4762:
        if ((uint8_t)eax != 0u)
        {
E_100d4766:
            if (edi == 0u)
            {
E_100d476a:
                arg_0x4 = (uint32_t)(0xbf000000u);
            }
        }
    }
    goto L_100d4772;
    return eax;
}
