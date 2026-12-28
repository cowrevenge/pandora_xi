/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10269890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CCmdQueue_GetCommandDueFor_10269890.h"
#include "CBaseList_GetI_10269bb0.h"

uint32_t CCmdQueue_GetCommandDueFor(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t in_of, uint32_t in_sf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x40u;
uint32_t al_m14;
    uint32_t al_m18;
    uint32_t al_m24;
    uint32_t al_m28;
    uint32_t al_m2c;
    uint32_t al_m30;
    uint32_t eax;
    uint32_t ecx;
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
    uint32_t t20;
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
    case 0x102698c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_102698c0;
    case 0x102698d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-56)); in_esi = xi_ld32(pnx_sp0 + (-52)); al_m28 = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-56)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_102698d3;
    case 0x102698dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); sf = in_sf; of = in_of; goto E_102698df;
    case 0x102698e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); sf = in_sf; of = in_of; al_m30 = xi_ld32(pnx_sp0 + (-56)); al_m2c = xi_ld32(pnx_sp0 + (-52)); al_m28 = xi_ld32(pnx_sp0 + (-48)); al_m24 = xi_ld32(pnx_sp0 + (-44)); goto E_102698e3;
    case 0x102698eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); sf = in_sf; of = in_of; al_m30 = xi_ld32(pnx_sp0 + (-56)); al_m2c = xi_ld32(pnx_sp0 + (-52)); al_m28 = xi_ld32(pnx_sp0 + (-48)); al_m24 = xi_ld32(pnx_sp0 + (-44)); goto E_102698ea;
    case 0x102698f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); sf = in_sf; of = in_of; goto E_102698f6;
    case 0x102698fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); sf = in_sf; of = in_of; goto E_102698fc;
    case 0x10269911u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); sf = in_sf; of = in_of; al_m18 = xi_ld32(pnx_sp0 + (-32)); al_m14 = xi_ld32(pnx_sp0 + (-28)); goto E_10269911;
    case 0x10269926u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); sf = in_sf; of = in_of; goto E_10269926;
    case 0x10269932u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); sf = in_sf; of = in_of; goto E_10269932;
    case 0x10269934u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); sf = in_sf; of = in_of; goto E_10269934;
    case 0x10269940u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; sf = in_sf; of = in_of; goto E_10269940;
    case 0x1026994au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; sf = in_sf; of = in_of; goto E_1026994a;
    case 0x1026994cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); sf = in_sf; of = in_of; al_m18 = xi_ld32(pnx_sp0 + (-32)); al_m14 = xi_ld32(pnx_sp0 + (-28)); goto E_1026994c;
    case 0x10269950u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); sf = in_sf; of = in_of; al_m30 = xi_ld32(pnx_sp0 + (-56)); al_m2c = xi_ld32(pnx_sp0 + (-52)); al_m28 = xi_ld32(pnx_sp0 + (-48)); al_m24 = xi_ld32(pnx_sp0 + (-44)); al_m18 = xi_ld32(pnx_sp0 + (-32)); al_m14 = xi_ld32(pnx_sp0 + (-28)); goto E_10269950;
    case 0x10269957u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); sf = in_sf; of = in_of; al_m30 = xi_ld32(pnx_sp0 + (-56)); al_m2c = xi_ld32(pnx_sp0 + (-52)); al_m28 = xi_ld32(pnx_sp0 + (-48)); al_m24 = xi_ld32(pnx_sp0 + (-44)); al_m18 = xi_ld32(pnx_sp0 + (-32)); al_m14 = xi_ld32(pnx_sp0 + (-28)); goto E_10269957;
    case 0x1026995fu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); sf = in_sf; of = in_of; al_m30 = xi_ld32(pnx_sp0 + (-56)); al_m2c = xi_ld32(pnx_sp0 + (-52)); al_m28 = xi_ld32(pnx_sp0 + (-48)); al_m24 = xi_ld32(pnx_sp0 + (-44)); al_m18 = xi_ld32(pnx_sp0 + (-32)); al_m14 = xi_ld32(pnx_sp0 + (-28)); goto E_1026995f;
    case 0x10269961u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); sf = in_sf; of = in_of; al_m30 = xi_ld32(pnx_sp0 + (-56)); al_m2c = xi_ld32(pnx_sp0 + (-52)); al_m28 = xi_ld32(pnx_sp0 + (-48)); al_m24 = xi_ld32(pnx_sp0 + (-44)); al_m18 = xi_ld32(pnx_sp0 + (-32)); al_m14 = xi_ld32(pnx_sp0 + (-28)); goto E_10269961;
    case 0x10269968u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; sf = in_sf; of = in_of; al_m30 = xi_ld32(pnx_sp0 + (-56)); al_m2c = xi_ld32(pnx_sp0 + (-52)); al_m28 = xi_ld32(pnx_sp0 + (-48)); al_m24 = xi_ld32(pnx_sp0 + (-44)); al_m18 = xi_ld32(pnx_sp0 + (-32)); al_m14 = xi_ld32(pnx_sp0 + (-28)); goto E_10269968;
    case 0x10269972u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; sf = in_sf; of = in_of; goto E_10269972;
    case 0x10269986u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; sf = in_sf; of = in_of; goto E_10269986;
    case 0x1026999bu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); sf = in_sf; of = in_of; al_m30 = xi_ld32(pnx_sp0 + (-56)); al_m2c = xi_ld32(pnx_sp0 + (-52)); al_m28 = xi_ld32(pnx_sp0 + (-48)); al_m24 = xi_ld32(pnx_sp0 + (-44)); al_m18 = xi_ld32(pnx_sp0 + (-32)); al_m14 = xi_ld32(pnx_sp0 + (-28)); goto E_1026999b;
    case 0x102699a2u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); sf = in_sf; of = in_of; al_m30 = xi_ld32(pnx_sp0 + (-56)); al_m2c = xi_ld32(pnx_sp0 + (-52)); al_m28 = xi_ld32(pnx_sp0 + (-48)); al_m24 = xi_ld32(pnx_sp0 + (-44)); al_m18 = xi_ld32(pnx_sp0 + (-32)); al_m14 = xi_ld32(pnx_sp0 + (-28)); goto E_102699a2;
    case 0x102699a6u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); sf = in_sf; of = in_of; al_m30 = xi_ld32(pnx_sp0 + (-56)); al_m2c = xi_ld32(pnx_sp0 + (-52)); al_m28 = xi_ld32(pnx_sp0 + (-48)); al_m24 = xi_ld32(pnx_sp0 + (-44)); al_m18 = xi_ld32(pnx_sp0 + (-32)); al_m14 = xi_ld32(pnx_sp0 + (-28)); goto E_102699a6;
    case 0x102699bau: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; sf = in_sf; of = in_of; al_m30 = xi_ld32(pnx_sp0 + (-56)); al_m2c = xi_ld32(pnx_sp0 + (-52)); al_m28 = xi_ld32(pnx_sp0 + (-48)); al_m24 = xi_ld32(pnx_sp0 + (-44)); al_m18 = xi_ld32(pnx_sp0 + (-32)); al_m14 = xi_ld32(pnx_sp0 + (-28)); goto E_102699ba;
    case 0x102699bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; sf = in_sf; of = in_of; al_m30 = xi_ld32(pnx_sp0 + (-56)); al_m2c = xi_ld32(pnx_sp0 + (-52)); al_m28 = xi_ld32(pnx_sp0 + (-48)); al_m24 = xi_ld32(pnx_sp0 + (-44)); al_m18 = xi_ld32(pnx_sp0 + (-32)); al_m14 = xi_ld32(pnx_sp0 + (-28)); goto E_102699bc;
    case 0x102699c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; sf = in_sf; of = in_of; al_m30 = xi_ld32(pnx_sp0 + (-56)); al_m2c = xi_ld32(pnx_sp0 + (-52)); al_m28 = xi_ld32(pnx_sp0 + (-48)); al_m24 = xi_ld32(pnx_sp0 + (-44)); al_m18 = xi_ld32(pnx_sp0 + (-32)); al_m14 = xi_ld32(pnx_sp0 + (-28)); goto E_102699c3;
    case 0x102699d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; sf = in_sf; of = in_of; goto E_102699d3;
    case 0x102699e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; sf = in_sf; of = in_of; al_m30 = xi_ld32(pnx_sp0 + (-56)); al_m2c = xi_ld32(pnx_sp0 + (-52)); al_m28 = xi_ld32(pnx_sp0 + (-48)); al_m24 = xi_ld32(pnx_sp0 + (-44)); al_m18 = xi_ld32(pnx_sp0 + (-32)); al_m14 = xi_ld32(pnx_sp0 + (-28)); goto E_102699e8;
    case 0x102699f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; sf = in_sf; of = in_of; goto E_102699f3;
    default: break;
    }
E_10269890:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103280b8u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032918cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 8u)));   /* kernel32.dll!EnterCriticalSection */
    t1 = (*out_edx);
    edx = t1;
E_102698c0:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    if ((int32_t)xi_ld32(self + (64)) <= 0)
    {
        eax = 0u;
        al_m2c = in_esi;
        al_m30 = in_edi;
    al_m24 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u);
        al_m28 = 0u;
    }
    else
    {
E_102698d3:
        t2 = xi_ld32(self + (56));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t2));
        *out_eax = t2;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
        t3 = (CBaseList_GetI(t2, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
E_102698df:
        xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
        al_m2c = xi_ld32(pnx_sp0 + (-52));
        al_m30 = xi_ld32(pnx_sp0 + (-56));
        al_m24 = xi_ld32(pnx_sp0 + (-44));
        al_m28 = eax;
    }
E_102698e3:
    if ((int32_t)xi_ld32(self + (40)) <= 0)
    {
        esi = 0u;
        goto L_10269950;
    }
E_102698ea:
    t5 = xi_ld32(self + (32));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t5));
    *out_eax = t5;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
    t6 = (CBaseList_GetI(t5, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_102698f6:
    if (eax == 0u)
    {
        esi = eax;
        goto L_1026994c;
    }
    esi = eax;
E_102698fc:
    t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t8));
    t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t9));
    if (xi_ld32(self + (96)) == 0u) goto L_1026994c;
    eax = xi_ld32(self + (96));
    al_m18 = t8;
    al_m14 = t9;
E_10269911:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(eax));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (12))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
E_10269926:
    if ((int32_t)xi_ld32(pnx_sp0 + (-28)) > (int32_t)xi_ld32(pnx_sp0 + (-36)))
    {
        edx = xi_ld32(pnx_sp0 + (-28));
        goto L_1026994c;
    }
    edx = xi_ld32(pnx_sp0 + (-28));
    sf = (int32_t)(xi_ld32(pnx_sp0 + (-28)) - xi_ld32(pnx_sp0 + (-36))) < 0;
    of = ((xi_ld32(pnx_sp0 + (-28)) ^ xi_ld32(pnx_sp0 + (-36))) & (xi_ld32(pnx_sp0 + (-28)) ^ xi_ld32(pnx_sp0 + (-28)) - xi_ld32(pnx_sp0 + (-36)))) >> 0x1fu;
E_10269932:
    if (sf != of) goto L_10269940;
E_10269934:
    if (xi_ld32(pnx_sp0 + (-32)) > xi_ld32(pnx_sp0 + (-40))) goto L_1026994c;
L_10269940: ;
E_10269940:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(esi + 0xcu));
    t10 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(esi + 0xcu));
    t11 = (*out_ecx);
    ecx = t11;
E_1026994a:
    al_m2c = xi_ld32(pnx_sp0 + (-52));
    al_m30 = xi_ld32(pnx_sp0 + (-56));
    al_m24 = xi_ld32(pnx_sp0 + (-44));
L_102699c3: ;
E_102699c3:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(al_m24));
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(esi));
    *out_edx = arg3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-60))));   /* kernel32.dll!LeaveCriticalSection */
    t16 = (*out_edx);
    edx = t16;
E_102699d3:
    t17 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t17));
    *out_esi = xi_ld32(pnx_sp0 + (-52));
    *out_edi = xi_ld32(pnx_sp0 + (-56));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return 0u;
L_1026994c: ;
E_1026994c:
    eax = xi_ld32(pnx_sp0 + (-48));
    al_m2c = xi_ld32(pnx_sp0 + (-52));
    al_m30 = xi_ld32(pnx_sp0 + (-56));
    al_m24 = xi_ld32(pnx_sp0 + (-44));
    al_m28 = xi_ld32(pnx_sp0 + (-48));
L_10269950: ;
E_10269950:
    if (eax == 0u) goto L_1026999b;
E_10269957:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (28)) > (int32_t)arg2)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (28));
        goto L_1026999b;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (28));
    sf = (int32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (28)) - arg2) < 0;
    of = ((xi_ld32(XI_PTR(unsigned char *, eax) + (28)) ^ arg2) & (xi_ld32(XI_PTR(unsigned char *, eax) + (28)) ^ xi_ld32(XI_PTR(unsigned char *, eax) + (28)) - arg2)) >> 0x1fu;
E_1026995f:
    if (sf != of) goto L_10269968;
E_10269961:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (24)) > arg1) goto L_1026999b;
L_10269968: ;
E_10269968:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(esi + 0xcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (12))) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (12))), (uint32_t)(uintptr_t)(esi + 0xcu));
E_10269972:
    t12 = xi_ld32(pnx_sp0 + (-44));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t12));
    t13 = xi_ld32(pnx_sp0 + (-48));
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t13));
    *out_edx = arg3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-60))));   /* kernel32.dll!LeaveCriticalSection */
    t14 = (*out_edx);
    edx = t14;
E_10269986:
    t15 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t15));
    *out_esi = xi_ld32(pnx_sp0 + (-52));
    *out_edi = xi_ld32(pnx_sp0 + (-56));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return 0u;
L_1026999b: ;
E_1026999b:
    if (xi_ld32(self + (100)) == 0u)
    {
        eax = xi_ld32(self + (100));
        goto L_102699e8;
    }
    eax = xi_ld32(self + (100));
E_102699a2:
    if (esi == 0u) goto L_102699e8;
E_102699a6:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (28)) > (int32_t)(arg2 + xi_ld32(self + (108)) + (arg1 + xi_ld32(self + (104)) < xi_ld32(self + (104)))))
    {
        eax = arg1 + xi_ld32(self + (104));
        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
        goto L_102699e8;
    }
    eax = arg1 + xi_ld32(self + (104));
    edx = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
    sf = (int32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (28)) - (arg2 + xi_ld32(self + (108)) + (arg1 + xi_ld32(self + (104)) < xi_ld32(self + (104))))) < 0;
    of = ((xi_ld32(XI_PTR(unsigned char *, esi) + (28)) ^ arg2 + xi_ld32(self + (108)) + (arg1 + xi_ld32(self + (104)) < xi_ld32(self + (104)))) & (xi_ld32(XI_PTR(unsigned char *, esi) + (28)) ^ xi_ld32(XI_PTR(unsigned char *, esi) + (28)) - (arg2 + xi_ld32(self + (108)) + (arg1 + xi_ld32(self + (104)) < xi_ld32(self + (104)))))) >> 0x1fu;
E_102699ba:
    if (sf != of)
    {
        ecx = arg1;
        goto L_102699c3;
    }
E_102699bc:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (24)) > eax) goto L_102699e8;
    ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
    goto L_102699c3;
L_102699e8: ;
E_102699e8:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(al_m24));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x38u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329188u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(al_m24));   /* kernel32.dll!LeaveCriticalSection */
    t18 = (*out_edx);
    edx = t18;
E_102699f3:
    t19 = xi_ld32(pnx_sp0 + (-20));
    t20 = xi_ld32(pnx_sp0 + (-56));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t19));
    *out_esi = xi_ld32(pnx_sp0 + (-52));
    *out_edi = t20;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return 0x80040216u;
    return eax;
}
