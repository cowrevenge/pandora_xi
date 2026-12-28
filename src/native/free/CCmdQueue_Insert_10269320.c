/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10269320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CCmdQueue_Insert_10269320.h"
#include "CBaseList_AddHead_10269f10.h"
#include "CBaseList_AddTailI_10269cb0.h"
#include "CBaseList_GetI_10269bb0.h"
#include "CBaseList_GetNextI_10269b90.h"
#include "CCmdQueue_SetTimeAdvise_10269570.h"

uint32_t CCmdQueue_Insert(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t in_of, uint32_t in_sf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x38u;
uint32_t al_m1c;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t of;
    uint32_t sf;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    const unsigned char *sp1 = pnx_sp0 + (-8);
;
    switch (pnx_entry)
    {
    case 0x10269354u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_10269354;
    case 0x10269369u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; of = in_of; goto E_10269369;
    case 0x10269370u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; of = in_of; goto E_10269370;
    case 0x10269375u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; sf = in_sf; of = in_of; goto E_10269375;
    case 0x10269378u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; of = in_of; goto E_10269378;
    case 0x10269382u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; of = in_of; al_m1c = xi_ld32(pnx_sp0 + (-36)); goto E_10269382;
    case 0x1026938au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; of = in_of; goto E_1026938a;
    case 0x10269394u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; of = in_of; goto E_10269394;
    case 0x10269396u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; of = in_of; goto E_10269396;
    case 0x102693a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; of = in_of; goto E_102693a0;
    case 0x102693acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; of = in_of; goto E_102693ac;
    case 0x102693b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; of = in_of; goto E_102693b4;
    case 0x102693bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; of = in_of; goto E_102693bc;
    case 0x102693beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; of = in_of; goto E_102693be;
    case 0x102693c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; of = in_of; al_m1c = xi_ld32(pnx_sp0 + (-36)); goto E_102693c6;
    case 0x102693ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; of = in_of; goto E_102693ce;
    case 0x102693d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; of = in_of; goto E_102693d0;
    case 0x102693d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; of = in_of; goto E_102693d9;
    case 0x102693e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; of = in_of; goto E_102693e2;
    case 0x102693edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; of = in_of; goto E_102693ed;
    default: break;
    }
E_10269320:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10327ff8u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032918cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 8u)));   /* kernel32.dll!EnterCriticalSection */
    t1 = (*out_edx);
    edx = t1;
E_10269354:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    t2 = arg_0x4 + 0xcu;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t2));
    *out_edx = edx;
    t3 = arg_0x4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3) + (12))) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (12))), (uint32_t)(uintptr_t)(t2));
    t4 = (*out_edx);
    edx = t4;
    edi = t3;
E_10269369:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (48)) == 0u)
    {
E_10269375:
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x20u);
    }
    else
    {
E_10269370:
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38u);
    }
E_10269378:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-36), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        goto L_102693c6;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    al_m1c = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
L_10269382: ;
E_10269382:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);

    t5 = (CBaseList_GetI(eax, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    eax = t5;
E_1026938a:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (28)) > (int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (28)))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (28));
        goto L_102693be;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (28));
    sf = (int32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (28)) - xi_ld32(XI_PTR(unsigned char *, edi) + (28))) < 0;
    of = ((xi_ld32(XI_PTR(unsigned char *, eax) + (28)) ^ xi_ld32(XI_PTR(unsigned char *, edi) + (28))) & (xi_ld32(XI_PTR(unsigned char *, eax) + (28)) ^ xi_ld32(XI_PTR(unsigned char *, eax) + (28)) - xi_ld32(XI_PTR(unsigned char *, edi) + (28)))) >> 0x1fu;
E_10269394:
    if (sf != of) goto L_102693a0;
E_10269396:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (24)) > xi_ld32(XI_PTR(unsigned char *, edi) + (24))) goto L_102693be;
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (24));
L_102693a0: ;
E_102693a0:
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);

    (CBaseList_GetNextI(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-36))), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t6 = (*out_edx);
    edx = t6;
E_102693ac:
    if (xi_ld32(pnx_sp0 + (-36)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-36));
        al_m1c = xi_ld32(pnx_sp0 + (-36));
        goto L_10269382;
    }
    eax = xi_ld32(pnx_sp0 + (-36));
E_102693b4:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);

    t7 = (CBaseList_AddTailI(0u, XI_CAST(unsigned char *, esi), edi, edx, esi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_102693bc:
L_102693d9: ;
E_102693d9:
    *out_eax = eax;
    t13 = xi_ld32(pnx_sp0 + (-32));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);

    t14 = CCmdQueue_SetTimeAdvise(XI_CAST(unsigned char *, t13), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_ecx);
    eax = t14;
    ecx = t15;
E_102693e2:
    t16 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t16));
    *out_edx = t16;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t16));   /* kernel32.dll!LeaveCriticalSection */
    t17 = (*out_edx);
    edx = t17;
E_102693ed:
    t18 = xi_ld32(pnx_sp0 + (-20));
    t19 = xi_ld32(pnx_sp0 + (-48));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t18));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = t19;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return 0u;
L_102693be: ;
E_102693be:
    if (xi_ld32(pnx_sp0 + (-36)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-36));
        goto L_102693d0;
    }
    eax = xi_ld32(pnx_sp0 + (-36));
L_102693c6: ;
E_102693c6:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);

    t11 = (CBaseList_AddTailI(0u, XI_CAST(unsigned char *, esi), edi, edx, esi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_102693ce:
    goto L_102693d9;
L_102693d0: ;
E_102693d0:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);

    t9 = (CBaseList_AddHead(0u, XI_CAST(unsigned char *, esi), eax, edi, edi, edx, esi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    goto L_102693d9;
    return eax;
}
