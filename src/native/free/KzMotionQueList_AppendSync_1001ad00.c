/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001ad00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzMotionQueList_AppendSync_1001ad00.h"
#include "CYyMotionQue_IsActive_1001b340.h"
#include "ErrorReport_NoOpVarargsB_10017d30.h"
#include "KzMotionQueList_GetTail_1001b1a0.h"
#include "KzMotionQue_ctor_1001a800.h"
#include "KzQue_Kill_f_1001b520.h"
#include "Mem_AllocDefault_1002c890.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"
#include "YmResource_AddRef_10071e90.h"

void KzMotionQueList_AppendSync(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, float arg_0x18, uint32_t arg_0x1c, uint32_t arg_0x20, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;

    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
double d12;
    double d24;
    double d31;
    double d35;
    double d36;
    double d38;
    double d41;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d47;
    double d48;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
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
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t37;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x1001ad0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1001ad0b;
    case 0x1001ad15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1001ad15;
    case 0x1001ad1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1001ad1f;
    case 0x1001ad29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1001ad29;
    case 0x1001ad30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1001ad30;
    case 0x1001ad37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1001ad37;
    case 0x1001ad3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1001ad3e;
    case 0x1001ad46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1001ad46;
    case 0x1001ad50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1001ad50;
    case 0x1001ad5au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1001ad5a;
    case 0x1001ad5eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1001ad5e;
    case 0x1001ad63u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1001ad63;
    case 0x1001ad66u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1001ad66;
    case 0x1001ad77u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1001ad77;
    case 0x1001ad7fu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1001ad7f;
    case 0x1001adbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1001adbe;
    case 0x1001add6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1001add6;
    case 0x1001adddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1001addd;
    case 0x1001adeeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001adee;
    case 0x1001adf6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001adf6;
    case 0x1001ae01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1001ae01;
    case 0x1001ae0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1001ae0d;
    case 0x1001ae19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1001ae19;
    case 0x1001ae25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1001ae25;
    case 0x1001ae31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1001ae31;
    case 0x1001ae3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1001ae3d;
    case 0x1001ae60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1001ae60;
    case 0x1001ae96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001ae96;
    case 0x1001aeadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001aead;
    case 0x1001aed0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001aed0;
    case 0x1001aeebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001aeeb;
    case 0x1001aef8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001aef8;
    case 0x1001af09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001af09;
    case 0x1001af0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001af0b;
    case 0x1001af13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001af13;
    case 0x1001af1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1001af1d;
    case 0x1001af29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1001af29;
    case 0x1001af33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1001af33;
    case 0x1001af38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1001af38;
    case 0x1001af3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1001af3b;
    case 0x1001af47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1001af47;
    case 0x1001af4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1001af4d;
    case 0x1001af51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1001af51;
    case 0x1001af58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1001af58;
    default: break;
    }
E_1001ad00:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    t1 = (uint32_t)(uintptr_t)((KzMotionQueList_GetTail((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1001ad0b:
    if (arg_0x4 != 0u)
    {
        ebx = arg_0x4;
        edi = eax;
        goto L_1001ad29;
    }
E_1001ad15:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x10351108u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    (ErrorReport_NoOpVarargsB(), 0u);
E_1001ad1f:
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-8));
    return;
L_1001ad29: ;
E_1001ad29:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x40u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    t4 = Mem_AllocDefault(0x40u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_1001ad30:
    if (eax == 0u) goto L_1001ad46;
E_1001ad37:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    t7 = (KzMotionQue_ctor(eax, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_1001ad3e:
    if (eax != 0u)
    {
        esi = eax;
        goto L_1001ad5a;
    }
    ecx = 0u;
L_1001ad46: ;
E_1001ad46:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103510d4u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    (ErrorReport_NoOpVarargsB(), 0u);
E_1001ad50:
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-8));
    return;
L_1001ad5a: ;
E_1001ad5a:
    if (edi != 0u)
    {
E_1001ad63:
        xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(esi));
    }
    else
    {
E_1001ad5e:
        xi_st32(self + (4), (uint32_t)(esi));
    }
E_1001ad66:
    d9 = (double)xi_as_f32(arg_0x14);
    if (d9 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
E_1001ad77:
        arg_0x14 = (uint32_t)(0x3f800000u);
    }
E_1001ad7f:
    t10 = arg_0x14;
    t11 = arg_0x1c;
    d12 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)xi_as_f32(arg_0x14));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(t10));
    t13 = arg_0x20;
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(0u));
    t14 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, esi) + (56), (uint32_t)(t13));
    t15 = arg_0xc;
    xi_st32(XI_PTR(unsigned char *, esi) + (36), (uint32_t)(t11));
    t16 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t15));
    xi_st8(XI_PTR(unsigned char *, esi) + (8), (uint8_t)(1u));
    xi_stf32(XI_PTR(unsigned char *, esi) + (24), (float)((float)d12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (44))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))));
E_1001adbe:
    t17 = (uint32_t)(int8_t)arg_0x10;
    xi_st32(XI_PTR(unsigned char *, esi) + (44), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
    t18 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (0))) + (32));
    t19 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(XI_PTR(unsigned char *, esi) + (48), (uint32_t)(t18));
    *out_eax = t19;
    *out_edx = t18;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    t20 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (40))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))));
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
E_1001add6:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    t22 = (YmResource_AddRef(xi_ld32(XI_PTR(unsigned char *, ebx) + (0)), eax, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))), (*out_edx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
E_1001addd:
    d24 = (double)arg_0x18;
    if (!(d24 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d24, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = d24;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d24, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = d24;
E_1001adee:
        x0 = (double)(XI_GLOBAL(float, 0x1032961cu));
    }
E_1001adf6:
    xi_stf32(XI_PTR(unsigned char *, esi) + (32), (float)((float)x0));
    if (edi != 0u)
    {
E_1001ae01:
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(16))));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (36))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(16))));
E_1001ae0d:
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        t25 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (36))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
        t26 = (*out_edx);
        edx = t26;
E_1001ae19:
        if (arg_0x10 != 0u)
        {
            eax = arg_0x10;
E_1001ae25:
            if (arg_0x8 != 0u)
            {
E_1001ae31:
                xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
                *out_eax = eax;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

                t27 = (YmResourceFile_fn_10072fb0(eax, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                eax = t27;
E_1001ae3d:
                t28 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (52));
                arg_0x4 = (uint32_t)(t28);
                t29 = arg_0x8;
                xi_st32(pnx_sp0 + (-20), (uint32_t)(t29));
                t30 = (XI_GLOBAL(uint32_t, 0x1047d128u));
                d31 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 / (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (54)));
                arg_0x1c = (float)((float)d31);
                *out_eax = eax;
                *out_edx = t29;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

                t32 = (YmResourceFile_fn_10072fb0(t29, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                t33 = (*out_edx);
                eax = t32;
                edx = t33;
E_1001ae60:
                arg_0x20 = (uint32_t)(0u);
                t34 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (52));
                arg_0x4 = (uint32_t)(t34);
                d35 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 / (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (54)));
                arg_0x4 = (float)((float)d35);
                d36 = (double)arg_0x1c;
                if ((xi_fsw(d36, (double)(XI_GLOBAL(float, 0x1032a22cu)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
                {
                    ebx = eax;
                    eax = xi_fsw(d36, (double)(XI_GLOBAL(float, 0x1032a22cu)), (*pnx_top), 1u, in_fswx) & 0x4100u;
                    x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
                }
                else
                {
                    ebx = eax;
                    eax = xi_fsw(d36, (double)(XI_GLOBAL(float, 0x1032a22cu)), (*pnx_top), 1u, in_fswx) & 0x4100u;
                    x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
E_1001ae96:
                    t37 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                    d38 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)arg_0x1c);
                    arg_0x1c = (float)((float)d38);
                    *out_eax = eax;
                    *out_edx = t37;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

                    t39 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t37) + (48))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
                    t40 = (*out_edx);
                    d41 = xi_fpop(pnx_st, pnx_top);
                    eax = t39;
                    edx = t40;
                    x0 = d41;
E_1001aead:
                    d42 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x1c * (double)arg_0x4) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (54)) * (double)(XI_GLOBAL(float, 0x10329a08u)))) * (double)arg_0xc) * (double)xi_as_f32(arg_0x14));
                    d43 = xi_fr(pnx_fcw, x0 * (double)arg_0x1c);
                    arg_0x20 = (float)((float)d42);
                    x0 = d43;
                }
E_1001aed0:
                d44 = (double)arg_0x4;
                if ((xi_fsw(d44, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
                {
                    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)arg_0x4) + (double)arg_0x20);
E_1001af0b:
                    x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
                }
                else
                {
                    eax = xi_fsw(d44, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
                    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)arg_0x4) + (double)arg_0x20);
E_1001aeeb:
                    d45 = (double)arg_0x4;
                    if ((xi_fsw(x0, d45, (*pnx_top), 1u, in_fswx) & 0x100u) != 0u) goto L_1001af13;
                    eax = xi_fsw(x0, d45, (*pnx_top), 1u, in_fswx) & 0x100u;
L_1001aef8: ;
E_1001aef8:
                    d46 = xi_fr(pnx_fcw, x0 - (double)arg_0x4);
                    d47 = (double)arg_0x4;
                    if ((xi_fsw(d46, d47, (*pnx_top), 1u, in_fswx) & 0x100u) == 0u)
                    {
                        eax = xi_fsw(d46, d47, (*pnx_top), 1u, in_fswx) & 0x100u;
                        x0 = d46;
                        goto L_1001aef8;
                    }
                    x0 = d46;
E_1001af09: ;
                }
L_1001af13: ;
E_1001af13:
                d48 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (54)) * x0);
                xi_stf32(XI_PTR(unsigned char *, esi) + (36), (float)((float)d48));
            }
        }
E_1001af1d:
        t49 = arg_0x14;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t49));
        *out_eax = t49;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

        t50 = KzQue_Kill_f(XI_CAST(unsigned char *, edi), t49, 0u, (pnx_esp - 0x8u), t49, pnx_st, pnx_top, 0u);
        t51 = (*out_edx);
        eax = t50;
        edx = t51;
    }
E_1001af29:
    *out_eax = eax;
    *out_edx = edx;
    t52 = xi_ld32(self + (4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

    t53 = (uint32_t)(uintptr_t)((CYyMotionQue_IsActive((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t54 = (*out_edx);
    eax = t53;
    edx = t54;
    esi = t52;
E_1001af33:
    if ((int32_t)eax > 3)
    {
E_1001af38:
        edi = eax - 3u;
L_1001af3b: ;
E_1001af3b:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3f800000u));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);

        t55 = KzQue_Kill_f(XI_CAST(unsigned char *, esi), 0x3f800000u, 0u, (pnx_esp - 0x8u), 0x3f800000u, pnx_st, pnx_top, 0u);
        t56 = (*out_edx);
        eax = t55;
        edx = t56;
E_1001af47:
        if (edi != 1u)
        {
            esi = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            edi = edi - 1u;
            goto L_1001af3b;
        }
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    }
E_1001af4d:
    if (esi != 0u)
    {
E_1001af51:
        xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(0x3f800000u));
    }
E_1001af58:
    *out_ebx = xi_ld32(pnx_sp0 + (-4));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-8));
    return;
}
