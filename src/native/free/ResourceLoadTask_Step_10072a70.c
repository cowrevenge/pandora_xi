/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10072a70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ResourceLoadTask_Step_10072a70.h"
#include "Allocator_Generic_10311bfb.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "MeshResourceMng_ResolveTree_10073430.h"
#include "TextInputFiles_FileMngFindFileNumKind1_101c4a10.h"
#include "XiFileManager_XiFileManager_forward_for_ResourceLoadTask_Step_101c4ad0.h"
#include "XiFileManager_XiFileManager_forward_for_ResourceLoadTask_Step_a_101c4bc0.h"
#include "XiFileManager_readFile_101c46d0.h"
#include "XiFileStat_ctor_101be260.h"
#include "YmResourceFile_fn_10074180_10074180.h"
#include "YmResourceFile_fn_10074280_10074280.h"

uint32_t ResourceLoadTask_Step(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t28;
    uint32_t t29;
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
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10072a81u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10072a81;
    case 0x10072a88u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10072a88;
    case 0x10072a8bu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10072a8b;
    case 0x10072a96u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10072a96;
    case 0x10072a9cu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10072a9c;
    case 0x10072ab7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10072ab7;
    case 0x10072ac2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10072ac2;
    case 0x10072acdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10072acd;
    case 0x10072af7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10072af7;
    case 0x10072b01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10072b01;
    case 0x10072b18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10072b18;
    case 0x10072b30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10072b30;
    case 0x10072b36u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10072b36;
    case 0x10072b4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10072b4d;
    case 0x10072b58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10072b58;
    case 0x10072b62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10072b62;
    case 0x10072b72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10072b72;
    case 0x10072b89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10072b89;
    case 0x10072b94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10072b94;
    case 0x10072b9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10072b9b;
    case 0x10072ba9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10072ba9;
    case 0x10072bb6u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10072bb6;
    case 0x10072bbdu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10072bbd;
    case 0x10072bc7u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10072bc7;
    case 0x10072bdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10072bdb;
    case 0x10072be4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10072be4;
    case 0x10072be6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10072be6;
    case 0x10072bedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10072bed;
    case 0x10072c01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10072c01;
    case 0x10072c0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10072c0c;
    case 0x10072c13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10072c13;
    case 0x10072c16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10072c16;
    case 0x10072c21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10072c21;
    case 0x10072c2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10072c2a;
    default: break;
    }
E_10072a70:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    if (xi_ld32(self + (65)) == 0u)
    {
        eax = xi_ld32(self + (65));
        goto L_10072bb6;
    }
    eax = xi_ld32(self + (65));
E_10072a81:
    if (eax == 1u) goto L_10072b36;
    eax = eax - 1u;
E_10072a88:
    if (eax == 1u) goto L_10072a9c;
E_10072a8b:
    if (xi_ld32(self + (61)) == 0u)
    {
        eax = xi_ld32(self + (61));
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_10072c21;
    }
    eax = xi_ld32(self + (61));
E_10072a96:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
    edx = in_edx;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    loc_8 = in_esi;
    loc_c = in_edi;
    loc_10 = eax;
L_10072c16: ;
E_10072c16:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t40 = YmResourceFile_fn_10074180(0u, XI_CAST(struct YmResourceFile *, (XI_GLOBAL(uint32_t, 0x1047d128u))), loc_10, eax, (XI_GLOBAL(uint32_t, 0x1047d128u)), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t40;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_10072c21: ;
E_10072c21:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t41 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t42 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t41) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u));
    t43 = (*out_edx);
    eax = t42;
    edx = t43;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_10072c2a: ;
E_10072c2a:
    *out_esi = loc_8;
    *out_edi = loc_c;
    *out_edx = edx;
    return eax;
L_10072a9c: ;
E_10072a9c:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    t1 = xi_ld32(self + (52));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = (XI_GLOBAL(uint32_t, 0x10662dccu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t3 = (TextInputFiles_FileMngFindFileNumKind1(t2, (pnx_esp - 0x10u), t1, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((uint8_t)t3 != 0u)
    {
        eax = t3;
        edx = t5;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_10072c2a;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
E_10072ab7:
    if (xi_ld8(self + (60)) != 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_10072c0c;
    }
E_10072ac2:
    t6 = xi_ld32(self + (52));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t6));
    if (xi_ld32(self + (56)) == 0u)
    {
        eax = xi_ld32(self + (56));
        edx = t6;
        goto L_10072b18;
    }
    eax = xi_ld32(self + (56));
    edx = t6;
    loc_10 = t6;
E_10072acd:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    *out_eax = (YmResourceFile_fn_10074280(loc_10), 0u);
    t7 = xi_ld32(self + (61));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t7));
    t8 = xi_ld32(self + (56));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = t7;
    t9 = (MeshResourceMng_ResolveTree(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), t8, t7, in_ebp, in_ebx, edi, edx, in_esi, in_fswx, in_ebp, in_ebx, edi, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    if (xi_ld32(XI_PTR(unsigned char *, t9) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t9) + (0));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_10072c21;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t9) + (0));
E_10072af7:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_10072c21;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_10072b01:
    xi_st8(XI_PTR(unsigned char *, eax) + (26), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (26)) | 1u));
    t10 = xi_ld32(self + (52));
    xi_st32(XI_PTR(unsigned char *, eax) + (52), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t11 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t12 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u));
    t13 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = t13;
    return t12;
L_10072b18: ;
E_10072b18:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x10354658u));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    *out_eax = (ErrorReport_NoOpVarargsA(), 0u);
    t14 = (*out_edx);
    if (xi_ld32(self + (61)) == 0u)
    {
        eax = xi_ld32(self + (61));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_10072c21;
    }
    eax = xi_ld32(self + (61));
    edx = t14;
E_10072b30:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = eax;
    goto L_10072c16;
L_10072b36: ;
E_10072b36:
    t15 = xi_ld32(self + (52));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t15));
    *out_eax = t15;
    *out_edx = in_edx;
    t16 = (XI_GLOBAL(uint32_t, 0x10662dccu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t17 = (XiFileManager_XiFileManager_forward_for_ResourceLoadTask_Step(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if ((uint8_t)t17 != 0u)
    {
        eax = t17;
        edx = t19;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_10072c2a;
    }
    eax = t17;
    ecx = t18;
    edx = t19;
E_10072b4d:
    if (xi_ld8(self + (60)) != 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_10072c0c;
    }
E_10072b58:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (69))) + (4)) <= 0) goto L_10072b94;
    eax = xi_ld32(self + (69));
    edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (69))) + (4));
E_10072b62:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t20 = Allocator_Generic(edi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_edx);
    xi_st32(self + (56), (uint32_t)(t20));
    if (t20 == 0u)
    {
        edx = t21;
        goto L_10072b94;
    }
    eax = t20;
    edx = t21;
E_10072b72:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    t22 = xi_ld32(self + (52));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t22));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t23 = (XiFileManager_readFile((XI_GLOBAL(uint32_t, 0x10662dccu)), t22, t22, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t24 = (*out_edx);
    if ((int32_t)t23 < 0)
    {
        edx = t24;
        goto L_10072b94;
    }
    edx = t24;
E_10072b89:
    t25 = xi_ld32(self + (65)) + 1u;
    t26 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(self + (65), (uint32_t)(t25));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = t26;
    *out_edx = edx;
    return t25;
L_10072b94: ;
E_10072b94:
    if (xi_ld32(self + (61)) != 0u)
    {
        eax = xi_ld32(self + (61));
E_10072b9b:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
        *out_edx = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        *out_eax = YmResourceFile_fn_10074180(0u, XI_CAST(struct YmResourceFile *, (XI_GLOBAL(uint32_t, 0x1047d128u))), eax, eax, (XI_GLOBAL(uint32_t, 0x1047d128u)), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t27 = (*out_edx);
        edx = t27;
    }
E_10072ba9:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t28 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t29 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t28) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u));
    t30 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = t30;
    return t29;
L_10072bb6: ;
E_10072bb6:
    if (xi_ld8(self + (60)) != 0u)
    {
        edx = in_edx;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_10072c0c;
    }
E_10072bbd:
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x1047d138u)) > 16)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1047d138u));
        edx = in_edx;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_10072c2a;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1047d138u));
E_10072bc7:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x20u));
    XI_GLOBAL(uint32_t, 0x1047d138u) = (uint32_t)(eax + 1u);
;
    *out_eax = eax + 1u;
    pnx_esp = pnx_sp0_src - 0x4u;
    t31 = Allocator_Generic(0x20u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t32 = (*out_edx);
    if (t31 == 0u)
    {
        edx = t32;
E_10072be4:
        eax = 0u;
    }
    else
    {
        eax = t31;
        edx = t32;
E_10072bdb:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t33 = XiFileStat_ctor(XI_CAST(unsigned char *, eax), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t34 = (*out_edx);
        eax = t33;
        edx = t34;
    }
E_10072be6:
    xi_st32(self + (69), (uint32_t)(eax));
    if (eax == 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_10072c0c;
    }
E_10072bed:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
    t35 = xi_ld32(self + (52));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t35));
    *out_eax = t35;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t36 = (XiFileManager_XiFileManager_forward_for_ResourceLoadTask_Step_a(eax, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t37 = (*out_edx);
    if ((int32_t)t36 < 0)
    {
        edx = t37;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_10072c0c;
    }
    edx = t37;
E_10072c01:
    t38 = xi_ld32(self + (65)) + 1u;
    t39 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(self + (65), (uint32_t)(t38));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = t39;
    *out_edx = edx;
    return t38;
L_10072c0c: ;
E_10072c0c:
    if (xi_ld32(self + (61)) == 0u)
    {
        eax = xi_ld32(self + (61));
        goto L_10072c21;
    }
    eax = xi_ld32(self + (61));
E_10072c13:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
    loc_10 = eax;
    goto L_10072c16;
}
