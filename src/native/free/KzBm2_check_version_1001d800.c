/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001d800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzBm2_check_version_1001d800.h"
#include "CMoBpRes_find_texture_by_name_shared_step_1001d8e0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "Kz_check_version_noop_10017d50.h"
#include "Mem_AllocDefault_1002c890.h"
#include "TexMgr_Enqueue_1003ab80.h"
#include "TexMgr_FindByName_1003aea0.h"
#include "TexObj_CreateAndUpload_10039a30.h"
#include "Util_Copy16Bytes_10039810.h"
#include "YmResource_YmResource_add_root_ref_10071f50.h"
#include "texture_object_ctor_10039920.h"

uint32_t KzBm2_check_version(uint32_t pnx_entry, unsigned char *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x24u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t loc_18;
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
    uint32_t t27;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1001d818u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1001d818;
    case 0x1001d81fu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1001d81f;
    case 0x1001d831u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1001d831;
    case 0x1001d841u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1001d841;
    case 0x1001d84eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1001d84e;
    case 0x1001d871u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001d871;
    case 0x1001d87fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001d87f;
    case 0x1001d88cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1001d88c;
    case 0x1001d8b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1001d8b2;
    case 0x1001d8b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1001d8b9;
    case 0x1001d8bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1001d8bc;
    default: break;
    }
E_1001d800:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if ((xi_ld8(self + (48)) >> 4u & 7u) > 3u)
    {
        eax = xi_ld8(self + (48)) >> 4u & 7u;
        goto L_1001d831;
    }
    eax = xi_ld8(self + (48)) >> 4u & 7u;
E_1001d818:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1001d8c4u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x1001d81fu: goto L_1001d81f;
    case 0x1001d84eu: edx = in_edx; loc_14 = in_esi; loc_18 = in_edi; goto L_1001d84e;
    default: XI_TRAP(0x1001d818u, "switch");
    }
    return 0;
L_1001d81f: ;
E_1001d81f:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)(self));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t2 = (Kz_check_version_noop(), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    t5 = xi_ld8(self + (48)) >> 4u & 7u;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t5));
    eax = t5;
    ecx = t3;
    edx = t4;
L_1001d841: ;
E_1001d841:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103511f4u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x24u;
    t10 = (ErrorReport_NoOpVarargsA(), 0u);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_1001d84e: ;
E_1001d84e:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x31u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t12 = (uint32_t)(uintptr_t)(Util_Copy16Bytes(XI_CAST(unsigned char *, edx), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x31u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    t13 = (XI_GLOBAL(uint32_t, 0x1047b970u));
    t14 = (uint32_t)(uintptr_t)((TexMgr_FindByName((uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(uintptr_t)(self), 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (t14 != 0u)
    {
        eax = t14;
        edx = t16;
        edi = t14;
        goto L_1001d8b9;
    }
    eax = t14;
    ecx = t15;
    edx = t16;
E_1001d871:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x48u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t17 = Mem_AllocDefault(0x48u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_edx);
    if (t17 == 0u)
    {
        eax = t17;
        edx = t18;
        goto L_1001d8bc;
    }
    eax = t17;
    edx = t18;
E_1001d87f:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t19 = (texture_object_ctor(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t20 = (*out_edx);
    if (t19 == 0u)
    {
        eax = t19;
        edx = t20;
        goto L_1001d8bc;
    }
    eax = t19;
    edx = t20;
    edi = t19;
E_1001d88c:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t21 = (uint32_t)(uintptr_t)((CMoBpRes_find_texture_by_name_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, eax, edi, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx)), 0u));
    t22 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_edx = t22;
    t23 = (TexMgr_Enqueue(edi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t24 = (*out_edx);
    *out_edx = t24;
    (YmResource_YmResource_add_root_ref(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t25 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047b970u))) + (16)) != 1u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1047b970u));
        edx = t25;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1047b970u));
        edx = t25;
E_1001d8b2:
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x18u;
        t26 = (TexObj_CreateAndUpload(edi, 0u, 0u, edi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t27 = (*out_edx);
        eax = t26;
        edx = t27;
    }
L_1001d8b9: ;
E_1001d8b9:
    xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (4)) + 1u));
L_1001d8bc: ;
E_1001d8bc:
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_edx = edx;
    return eax;
L_1001d831: ;
E_1001d831:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)(self));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t6 = (Kz_check_version_noop(), 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    t9 = xi_ld8(self + (48)) >> 4u & 7u;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t9));
    eax = t6;
    ecx = t9;
    edx = t8;
    goto L_1001d841;
}
