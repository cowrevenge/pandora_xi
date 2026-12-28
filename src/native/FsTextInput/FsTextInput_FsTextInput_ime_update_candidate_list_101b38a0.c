/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b38a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_FsTextInput_ime_update_candidate_list_101b38a0.h"
#include "FsPs2TextInput_do_rept_101243b0.h"
#include "FsTextInput_FsTextInput_getCandidateList_101b56d0.h"
#include "FsTextInput_alloc_candidate_list_101b47b0.h"
#include "FsTextInput_get_wordCompletionOn_101b6e90.h"
#include "FsTextInput_ime_update_candidate_list_inner_step_101b4a60.h"
#include "TextInputFiles_AllocZeroed_101907a0.h"
#include "operator_delete_10311bf0.h"

uint32_t FsTextInput_FsTextInput_ime_update_candidate_list(uint32_t pnx_entry, struct FsTextInput *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x12cu;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_108;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x101b38afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-276)); in_ebp = xi_ld32(pnx_sp0 + (-272)); *out_ebp = xi_ld32(pnx_sp0 + (-272)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_101b38af;
    case 0x101b38b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-276)); in_ebp = xi_ld32(pnx_sp0 + (-272)); *out_ebp = xi_ld32(pnx_sp0 + (-272)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_101b38b3;
    case 0x101b38c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_101b38c2;
    case 0x101b38cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-276)); in_ebp = xi_ld32(pnx_sp0 + (-272)); *out_ebp = xi_ld32(pnx_sp0 + (-272)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_101b38cd;
    case 0x101b38dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); in_edi = machine_edi; goto E_101b38dc;
    case 0x101b38e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); in_edi = machine_edi; goto E_101b38e8;
    case 0x101b38f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_101b38f0;
    case 0x101b38fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_101b38fc;
    case 0x101b3902u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_101b3902;
    case 0x101b3911u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_101b3911;
    case 0x101b391fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_101b391f;
    case 0x101b3931u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b3931;
    case 0x101b3942u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b3942;
    case 0x101b395cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b395c;
    case 0x101b3969u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_101b3969;
    case 0x101b396eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b396e;
    case 0x101b397eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_101b397e;
    case 0x101b398du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b398d;
    case 0x101b399fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_101b399f;
    case 0x101b39b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b39b1;
    case 0x101b39beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b39be;
    case 0x101b39c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b39c2;
    case 0x101b39c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b39c8;
    case 0x101b39dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101b39da;
    case 0x101b39ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); in_edi = machine_edi; goto E_101b39ec;
    case 0x101b39fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsTextInput *, machine_esi); in_edi = machine_edi; goto E_101b39fc;
    case 0x101b3a0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_101b3a0b;
    default: break;
    }
E_101b38a0:
    xi_st32(pnx_sp0 + (-272), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(in_esi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);
    t1 = (FsTextInput_get_wordCompletionOn(XI_PTRP(uint32_t *, self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_101b38af:
    if ((uint8_t)eax == 0u) goto L_101b38cd;
E_101b38b3:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(arg1));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);
    t3 = (FsTextInput_FsTextInput_getCandidateList((uint32_t)(uintptr_t)(self), arg1, ebp, 0u, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_101b38c2:
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-276));
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-272));
    *out_edx = edx;
    return eax;
L_101b38cd: ;
E_101b38cd:
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(t5));
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_edx = t5;
    t6 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);
    t7 = pnx_gcall_at(pnx_esp, 0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t5));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_101b38dc:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);
    t10 = pnx_gcall_at(pnx_esp, 0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    ecx = t11;
    edx = t12;
    ebp = eax;
    eax = t10;
E_101b38e8:
    if (eax == 0u) goto L_101b39ec;
E_101b38f0:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(ebp));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);
    t13 = pnx_gcall_at(pnx_esp, 0x102bc86au, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ebp), 0u, 0u, 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
E_101b38fc:
    if (eax != 0u)
    {
        esi = eax;
        goto L_101b391f;
    }
E_101b3902:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(ebp));
    t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t16));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_edx = edx;
    t17 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);
    t18 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t16), (uint32_t)(uintptr_t)(ebp));
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_101b3911:
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-276));
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-272));
    *out_edx = edx;
    return 0xffffffffu;
L_101b391f: ;
E_101b391f:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x1037c47cu));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-268))));
    *out_ecx = ecx;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-268));
    pnx_esp = pnx_sp0_src - 0x118u;
    *out_eax = TextInputFiles_AllocZeroed(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-268)), esi, in_df, eax, edi, edx, esi, edi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    ecx = t20;
    edx = t21;
E_101b3931:
    xi_st32(pnx_sp0 + (-288), (uint32_t)(esi));
    t22 = xi_ld32(pnx_sp0 + (-268));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(ebp));
    pnx_esp = pnx_sp0_src - 0x11cu;
    *out_eax = pnx_gcall_at(pnx_esp, 0x102bc86au, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ebp), 0u, (uint32_t)(uintptr_t)(t22), (uint32_t)(uintptr_t)(esi));
E_101b3942:
    xi_st32(pnx_sp0 + (-288), (uint32_t)(esi * 3u));
    t23 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-268))) + (8));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t23));
    t24 = xi_ld32(pnx_sp0 + (-268));
    pnx_esp = pnx_sp0_src - 0x11cu;
    *out_eax = (FsTextInput_alloc_candidate_list(0u, XI_CAST(unsigned char *, arg1), t23, esi * 3u, in_df, t23, ebp, in_ebx, edi, t24, esi, ebp, in_ebx, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t25 = (*out_edx);
    edx = t25;
E_101b395c:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-268))) + (8)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-268));
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-268))) + (8));
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-268));
E_101b3969:
        ebp = 0x18u;
        edi = 0u;
L_101b396e: ;
E_101b396e:
        t26 = eax + xi_ld32(XI_PTR(unsigned char *, eax + ebp));
        xi_st32(pnx_sp0 + (-264), (uint32_t)(t26));
        if (xi_ld8(XI_PTR(unsigned char *, t26) + (0)) == 0u)
        {
            esi = 0u;
            goto L_101b399f;
        }
        esi = 0u;
        loc_108 = t26;
L_101b397e: ;
E_101b397e:
        xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-264))));
        t27 = esi + (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
        xi_st32(pnx_sp0 + (-292), (uint32_t)(t27));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);
        t28 = FsPs2TextInput_do_rept(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-264))), t27, (uint32_t)(pnx_sp0_src + (uint32_t)(-264)), (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        eax = t28;
E_101b398d:
        if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-264))) + (0)) != 0u)
        {
            esi = esi + (uint32_t)(int16_t)eax;
            eax = ((uint32_t)(int16_t)eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-264))) + (0));
            loc_108 = xi_ld32(pnx_sp0 + (-264));
            goto L_101b397e;
        }
        esi = esi + (uint32_t)(int16_t)eax;
        eax = ((uint32_t)(int16_t)eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-264))) + (0));
L_101b399f: ;
E_101b399f:
        xi_st32(pnx_sp0 + (-288), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        xi_st8(XI_PTR(unsigned char *, esi + (uint32_t)(pnx_sp0_src + (uint32_t)(-256))), (uint8_t)(0u));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
        pnx_esp = pnx_sp0_src - 0x11cu;
        *out_eax = FsTextInput_ime_update_candidate_list_inner_step(XI_CAST(unsigned char *, arg1), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), esi, ebp, 0u, edi, esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
        t29 = (*out_ecx);
        t30 = (*out_edx);
        ecx = t29;
        edx = t30;
E_101b39b1:
        if (edi + 1u < xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-268))) + (8)))
        {
            eax = xi_ld32(pnx_sp0 + (-268));
            ebp = ebp + 4u;
            edi = edi + 1u;
            goto L_101b396e;
        }
        eax = xi_ld32(pnx_sp0 + (-268));
E_101b39be:
        ebp = xi_ld32(pnx_sp0 + (-260));
    }
E_101b39c2:
    xi_st32(pnx_sp0 + (-288), (uint32_t)(eax));
    pnx_esp = pnx_sp0_src - 0x11cu;
    *out_eax = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t31 = (*out_edx);
    edx = t31;
E_101b39c8:
    xi_st32(pnx_sp0 + (-288), (uint32_t)(ebp));
    t32 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t32));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x11cu;
    *out_eax = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t32), (uint32_t)(uintptr_t)(ebp));
    t33 = (*out_edx);
    edx = t33;
E_101b39da:
    *out_ebx = xi_ld32(pnx_sp0 + (-280));
    *out_esi = xi_ld32(pnx_sp0 + (-276));
    *out_edi = xi_ld32(pnx_sp0 + (-284));
    *out_ebp = xi_ld32(pnx_sp0 + (-272));
    *out_edx = edx;
    return 1u;
L_101b39ec: ;
E_101b39ec:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(ebp));
    t34 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t34));
    *out_eax = t34;
    *out_edx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    t35 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);
    t36 = pnx_gcall_at(pnx_esp, 0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t34), (uint32_t)(uintptr_t)(ebp));
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
E_101b39fc:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(arg1));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);
    t38 = (FsTextInput_FsTextInput_getCandidateList((uint32_t)(uintptr_t)(self), arg1, ebp, 0u, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
E_101b3a0b:
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-276));
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-272));
    *out_edx = edx;
    return eax;
    return eax;
}
