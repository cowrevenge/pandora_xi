/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015e530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_CTkMenuMng_OpenDrawMenu_1015e530.h"
#include "CTkDrawCtrlFrame_OffAnimFrame_101193b0.h"
#include "CTkDrawCtrlFrame_OnAnimFrame_101193a0.h"
#include "CTkMenuCtrlData_AddPrimitive_10118f20.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"
#include "CTkMenuCtrlData_InitialSetMessage_1011a490.h"
#include "CTkMenuCtrlData_Reinit_10117ee0.h"
#include "CTkMenuMng_CTkMenuMng_ChaseWindow_1015f790.h"
#include "CTkMenuMng_CTkMenuMng_call_helper_for_OpenDrawMenu_1015f960.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_fn_10123ea0_10123ea0.h"
#include "CTkMenuMng_fn_10126510_10126510.h"
#include "CTkMenuMng_fn_10126550_10126550.h"
#include "CTkMenuMng_fn_1015dc70_1015dc70.h"
#include "CTkMouse_RequestJumpWindow_10124b70.h"

void CTkMenuMng_CTkMenuMng_OpenDrawMenu(uint32_t pnx_entry, struct CTkMenuMng *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx;
    uint32_t edx;
    uint32_t esi;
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
    case 0x1015e544u: in_eax = (*out_eax); self = XI_CAST(struct CTkMenuMng *, (*out_ecx)); in_edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015e544;
    case 0x1015e54fu: eax = (*out_eax); self = XI_CAST(struct CTkMenuMng *, (*out_ecx)); in_edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015e54f;
    case 0x1015e55au: eax = (*out_eax); self = XI_CAST(struct CTkMenuMng *, (*out_ecx)); in_edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015e55a;
    case 0x1015e56au: eax = (*out_eax); self = XI_CAST(struct CTkMenuMng *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015e56a;
    case 0x1015e595u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct CTkMenuMng *, machine_edi); goto E_1015e595;
    case 0x1015e5afu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct CTkMenuMng *, machine_edi); goto E_1015e5af;
    case 0x1015e5d9u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct CTkMenuMng *, machine_edi); goto E_1015e5d9;
    case 0x1015e5ebu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct CTkMenuMng *, machine_edi); goto E_1015e5eb;
    case 0x1015e5f3u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct CTkMenuMng *, machine_edi); goto E_1015e5f3;
    case 0x1015e609u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct CTkMenuMng *, machine_edi); goto E_1015e609;
    case 0x1015e61bu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct CTkMenuMng *, machine_edi); goto E_1015e61b;
    case 0x1015e623u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct CTkMenuMng *, machine_edi); goto E_1015e623;
    case 0x1015e635u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct CTkMenuMng *, machine_edi); goto E_1015e635;
    case 0x1015e63eu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct CTkMenuMng *, machine_edi); goto E_1015e63e;
    case 0x1015e655u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct CTkMenuMng *, machine_edi); goto E_1015e655;
    case 0x1015e65cu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct CTkMenuMng *, machine_edi); goto E_1015e65c;
    case 0x1015e660u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct CTkMenuMng *, machine_edi); goto E_1015e660;
    case 0x1015e66du: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct CTkMenuMng *, machine_edi); goto E_1015e66d;
    case 0x1015e67cu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct CTkMenuMng *, machine_edi); goto E_1015e67c;
    case 0x1015e685u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct CTkMenuMng *, machine_edi); goto E_1015e685;
    case 0x1015e68du: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct CTkMenuMng *, machine_edi); goto E_1015e68d;
    case 0x1015e694u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct CTkMenuMng *, machine_edi); goto E_1015e694;
    case 0x1015e69du: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct CTkMenuMng *, machine_edi); goto E_1015e69d;
    case 0x1015e6acu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(struct CTkMenuMng *, machine_edi); goto E_1015e6ac;
    case 0x1015e6b1u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CTkMenuMng *, machine_edi); goto E_1015e6b1;
    case 0x1015e6c2u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CTkMenuMng *, machine_edi); goto E_1015e6c2;
    case 0x1015e6ccu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CTkMenuMng *, machine_edi); goto E_1015e6cc;
    case 0x1015e6d4u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1015e6d4;
    default: break;
    }
E_1015e530:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if (arg_0x4 == 0u)
    {
        eax = in_eax;
        loc_4 = in_ebx;
        loc_8 = in_ebp;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        esi = arg_0x4;
E_1015e544:
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (110)) != 0u)
        {
            eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (110));
            loc_4 = in_ebx;
            loc_8 = in_ebp;
            loc_c = in_esi;
            loc_10 = in_edi;
        }
        else
        {
E_1015e54f:
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
                loc_4 = in_ebx;
                loc_8 = in_ebp;
                loc_c = in_esi;
                loc_10 = in_edi;
            }
            else
            {
E_1015e55a:
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (16)) != 0xeu)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
                    loc_4 = in_ebx;
                    loc_8 = in_ebp;
                    loc_c = in_esi;
                    loc_10 = in_edi;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
E_1015e56a:
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xeu));
                    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                    *out_eax = (CTkMenuMng_fn_10123ea0(), 0u);
                    t1 = (*out_edx);
                    if (xi_ld32(XI_PTR(unsigned char *, esi) + (16)) == 0xeu)
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
                        edx = t1;
                        goto L_1015e581;
                    }
                    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
                    edx = t1;
E_1015e57a:
                    if (xi_ld8(XI_PTR(unsigned char *, esi) + (110)) == 0u)
                    {
                        ebx = in_ebx & 0xffffff00u;
                        goto L_1015e595;
                    }
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (110));
L_1015e581: ;
E_1015e581:
                    *out_ebx = in_ebx & 0xffffff00u;
                    pnx_esp = pnx_sp0_src - 0x10u;
                    *out_eax = CTkMenuCtrlData_Reinit(XI_CAST(unsigned char *, esi), eax, edx);
                    t2 = (*out_edx);
                    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(0u));
                    xi_st8(XI_PTR(unsigned char *, esi) + (110), (uint8_t)(0u));
                    edx = t2;
                    ebx = (in_ebx & 0xffffff00u) | 1u;
L_1015e595: ;
E_1015e595:
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
                    t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (4)) + 0x46u;
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(t3));
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0x10u;
                    t4 = CTkMenuMng_fn_1015dc70(XI_CAST(struct CTkMenuMng *, (*out_ecx)), t3, 0u, 0u, (*out_edx), esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t5 = (*out_edx);
                    if (t4 == 0u)
                    {
                        eax = t4;
                        edx = t5;
E_1015e655:
                        xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(0u));
                    }
                    else
                    {
                        eax = t4;
                        edx = t5;
                        ebp = t4;
E_1015e5af:
                        xi_st32(pnx_sp0 + (-20), (uint32_t)(ebp));
                        *out_eax = eax;
                        *out_edx = edx;
                        pnx_esp = pnx_sp0_src - 0x10u;
                        t6 = (CTkMenuCtrlData_AddPrimitive(esi), 0u);
                        t7 = (*out_edx);
                        t8 = (CTkMenuCtrlData_InitialSetMessage(XI_CAST(unsigned char *, esi), 0u, ebp, 0u, edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                        *out_edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
                        t9 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
                        t10 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (20))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebp));
                        t11 = (*out_edx);
                        *out_edi = (uint32_t)(uintptr_t)(self);
                        *out_edx = t11;
                        *out_eax = CTkMouse_RequestJumpWindow(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))), edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
                        t12 = (*out_edx);
                        if ((xi_ld32(XI_PTR(unsigned char *, esi) + (52)) >> 8u & 0x10u) == 0u)
                        {
                            edx = t12;
                        }
                        else
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (52));
                            edx = t12;
E_1015e5d9:
                            xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
                            xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
                            *out_eax = eax;
                            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                            t13 = CTkMenuMng_CTkMenuMng_call_helper_for_OpenDrawMenu(XI_PTRP(struct CTkMenuMng *, self), 0u, esi, esi, (pnx_esp - 0x8u), &pnx_callee_esi);
                            t14 = (*out_edx);
                            xi_st32(pnx_sp0 + (-24), (uint32_t)(t13));
                            *out_edx = t14;
                            pnx_esp = pnx_sp0_src - 0x10u;
                            *out_eax = CTkMenuMng_CTkMenuMng_ChaseWindow(0u, t13, xi_ld32(pnx_sp0 + (-20)), ebp, ebx, in_edi, edx, esi, ebp, in_edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                            t15 = (*out_edx);
                            edx = t15;
                        }
E_1015e5eb:
                        if ((xi_ld32(XI_PTR(unsigned char *, esi) + (52)) >> 8u & 0x40u) != 0u)
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (52));
E_1015e5f3:
                            xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
                            xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
                            *out_eax = eax;
                            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                            t16 = CTkMenuMng_CTkMenuMng_call_helper_for_OpenDrawMenu(XI_PTRP(struct CTkMenuMng *, self), 2u, esi, esi, (pnx_esp - 0x8u), &pnx_callee_esi);
                            t17 = (*out_edx);
                            xi_st32(pnx_sp0 + (-24), (uint32_t)(t16));
                            *out_edx = t17;
                            pnx_esp = pnx_sp0_src - 0x10u;
                            t18 = CTkMenuMng_CTkMenuMng_ChaseWindow(0u, t16, xi_ld32(pnx_sp0 + (-20)), ebp, ebx, in_edi, edx, esi, ebp, in_edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                            t19 = (*out_edx);
                            if ((uint8_t)t18 != 0u)
                            {
                                edx = t19;
                            }
                            else
                            {
                                eax = t18;
                                edx = t19;
E_1015e609:
                                xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
                                xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
                                *out_eax = eax;
                                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                                t20 = CTkMenuMng_CTkMenuMng_call_helper_for_OpenDrawMenu(XI_PTRP(struct CTkMenuMng *, self), 1u, esi, esi, (pnx_esp - 0x8u), &pnx_callee_esi);
                                t21 = (*out_edx);
                                xi_st32(pnx_sp0 + (-24), (uint32_t)(t20));
                                *out_edx = t21;
                                pnx_esp = pnx_sp0_src - 0x10u;
                                *out_eax = CTkMenuMng_CTkMenuMng_ChaseWindow(0u, t20, xi_ld32(pnx_sp0 + (-20)), ebp, ebx, in_edi, edx, esi, ebp, in_edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                                t22 = (*out_edx);
                                edx = t22;
                            }
                        }
E_1015e61b:
                        if ((xi_ld32(XI_PTR(unsigned char *, esi) + (52)) >> 8u & 0x20u) == 0u)
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (52));
                        }
                        else
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (52));
E_1015e623:
                            xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
                            xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
                            *out_eax = eax;
                            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                            t23 = CTkMenuMng_CTkMenuMng_call_helper_for_OpenDrawMenu(XI_PTRP(struct CTkMenuMng *, self), 1u, esi, esi, (pnx_esp - 0x8u), &pnx_callee_esi);
                            t24 = (*out_edx);
                            xi_st32(pnx_sp0 + (-24), (uint32_t)(t23));
                            *out_edx = t24;
                            pnx_esp = pnx_sp0_src - 0x10u;
                            t25 = CTkMenuMng_CTkMenuMng_ChaseWindow(0u, t23, xi_ld32(pnx_sp0 + (-20)), ebp, ebx, in_edi, edx, esi, ebp, in_edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                            t26 = (*out_edx);
                            eax = t25;
                            edx = t26;
                        }
E_1015e635:
                        if ((xi_ld32(XI_PTR(unsigned char *, esi) + (52)) & 0x10000000u) != 0u)
                        {
E_1015e63e:
                            xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
                            xi_st32(pnx_sp0 + (-24), (uint32_t)(0x10000000u));
                            *out_eax = eax;
                            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
                            t27 = CTkMenuMng_CTkMenuMng_call_helper_for_OpenDrawMenu(XI_PTRP(struct CTkMenuMng *, self), 0x10000000u, esi, esi, (pnx_esp - 0x8u), &pnx_callee_esi);
                            t28 = (*out_edx);
                            xi_st32(pnx_sp0 + (-24), (uint32_t)(t27));
                            *out_edx = t28;
                            pnx_esp = pnx_sp0_src - 0x10u;
                            t29 = CTkMenuMng_CTkMenuMng_ChaseWindow(0u, t27, xi_ld32(pnx_sp0 + (-20)), ebp, ebx, in_edi, edx, esi, ebp, in_edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                            t30 = (*out_edx);
                            eax = t29;
                            edx = t30;
                        }
                    }
E_1015e65c:
                    if ((uint8_t)ebx != 0u)
                    {
E_1015e660:
                        *out_eax = eax;
                        *out_edx = edx;
                        pnx_esp = pnx_sp0_src - 0x10u;
                        t31 = CTkMenuCtrlData_GetDrawCtrlFrame(XI_CAST(unsigned char *, esi), eax, esi, ebp, ebx, 0u, esi, (pnx_esp - 0x4u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
                        t32 = (*out_edx);
                        if ((xi_ld8(XI_PTR(unsigned char *, esi) + (52)) & 8u) == 0u)
                        {
                            eax = t31;
                            edx = t32;
E_1015e685:
                            xi_st8(XI_PTR(unsigned char *, esi) + (104), (uint8_t)(1u));
                            if (eax != 0u)
                            {
E_1015e68d:
                                *out_edx = edx;
                                pnx_esp = pnx_sp0_src - 0x10u;
                                t37 = (CTkDrawCtrlFrame_OnAnimFrame(XI_CAST(uint32_t *, eax)), 0u);
                                t38 = (*out_edx);
                                eax = t37;
                                edx = t38;
                            }
                        }
                        else
                        {
                            eax = t31;
                            edx = t32;
E_1015e66d:
                            xi_st8(XI_PTR(unsigned char *, esi) + (104), (uint8_t)(0u));
                            *out_eax = eax;
                            *out_edx = edx;
                            pnx_esp = pnx_sp0_src - 0x10u;
                            t33 = CTkMenuCtrlData_GetDrawCtrlFrame(XI_CAST(unsigned char *, esi), eax, esi, ebp, ebx, 0u, esi, (pnx_esp - 0x4u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
                            t34 = (*out_edx);
                            if (t33 == 0u)
                            {
                                eax = t33;
                                edx = t34;
                            }
                            else
                            {
                                eax = t33;
                                edx = t34;
E_1015e67c:
                                *out_eax = eax;
                                *out_edx = edx;
                                pnx_esp = pnx_sp0_src - 0x10u;
                                t35 = (CTkDrawCtrlFrame_OffAnimFrame(XI_CAST(uint32_t *, eax)), 0u);
                                t36 = (*out_edx);
                                eax = t35;
                                edx = t36;
                            }
                        }
                    }
E_1015e694:
                    if ((xi_ld32(XI_PTR(unsigned char *, esi) + (52)) & 0x20000u) == 0u)
                    {
                        loc_4 = xi_ld32(pnx_sp0 + (-4));
                        loc_8 = xi_ld32(pnx_sp0 + (-8));
                        loc_c = xi_ld32(pnx_sp0 + (-12));
                        loc_10 = xi_ld32(pnx_sp0 + (-16));
                    }
                    else
                    {
E_1015e69d:
                        *out_eax = eax;
                        *out_edx = edx;
                        pnx_esp = pnx_sp0_src - 0x10u;
                        t39 = (CTkMenuMng_fn_10126510(XI_PTRP(uint32_t *, self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                        t40 = (*out_edx);
                        arg_0x4 = (uint32_t)(t39);
                        if (t39 == 0u)
                        {
                            eax = t39;
                            loc_4 = xi_ld32(pnx_sp0 + (-4));
                            loc_8 = xi_ld32(pnx_sp0 + (-8));
                            loc_c = xi_ld32(pnx_sp0 + (-12));
                            loc_10 = xi_ld32(pnx_sp0 + (-16));
                        }
                        else
                        {
                            edx = t40;
E_1015e6ac:
L_1015e6b1: ;
E_1015e6b1:
                            xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
                            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
                            pnx_esp = pnx_sp0_src - 0x10u;
                            t41 = CTkMenuMng_fn_10126550((uint32_t)(pnx_sp0_src + (uint32_t)(4)), edx);
                            t42 = (*out_edx);
                            if ((xi_ld32(XI_PTR(unsigned char *, t41) + (52)) & 0x40000u) == 0u)
                            {
                                edx = t42;
                            }
                            else
                            {
                                eax = t41;
                                edx = t42;
E_1015e6c2:
                                xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
                                xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
                                *out_edx = edx;
                                pnx_esp = pnx_sp0_src - 0x10u;
                                *out_eax = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_PTRP(unsigned char *, self), eax, 1u, eax, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                                t43 = (*out_edx);
                                edx = t43;
                            }
E_1015e6cc:
                            if (arg_0x4 != 0u) goto L_1015e6b1;
                            eax = arg_0x4;
                            loc_4 = xi_ld32(pnx_sp0 + (-4));
                            loc_8 = xi_ld32(pnx_sp0 + (-8));
                            loc_c = xi_ld32(pnx_sp0 + (-12));
                            loc_10 = xi_ld32(pnx_sp0 + (-16));
                        }
                    }
                }
            }
        }
    }
E_1015e6d4:
    *out_ebx = loc_4;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_ebp = loc_8;
    return;
}
