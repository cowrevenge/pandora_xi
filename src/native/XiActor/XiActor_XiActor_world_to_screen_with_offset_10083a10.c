/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10083a10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_XiActor_world_to_screen_with_offset_10083a10.h"
#include "CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet_101cc510.h"
#include "CXiActor_ComputeDrawState_10083430.h"
#include "KzObject_SetPos_10028230.h"
#include "MathVector_Length3_10027600.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Matrix_Copy_100279f0.h"
#include "XiActor_GetHead_10085240.h"
#include "XiActor_GetNext_10085270.h"
#include "app_get_view_matrix_10015220.h"

uint32_t XiActor_XiActor_world_to_screen_with_offset(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[212];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 172;
double d27;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_64;
    double loc_68_f;
    uint32_t loc_78;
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
    uint32_t t29;
    uint32_t t3;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x10083a1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebp = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_10083a1f;
    case 0x10083a24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083a24;
    case 0x10083a2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083a2e;
    case 0x10083a3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083a3d;
    case 0x10083a4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083a4c;
    case 0x10083a61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083a61;
    case 0x10083a68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083a68;
    case 0x10083a72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083a72;
    case 0x10083a7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10083a7c;
    case 0x10083a80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); goto E_10083a80;
    case 0x10083a88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); goto E_10083a88;
    case 0x10083a9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10083a9a;
    case 0x10083aa1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10083aa1;
    case 0x10083aabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10083aab;
    case 0x10083abau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10083aba;
    case 0x10083acbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10083acb;
    case 0x10083ad5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10083ad5;
    case 0x10083ae5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10083ae5;
    case 0x10083af4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10083af4;
    case 0x10083b09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10083b09;
    case 0x10083b13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10083b13;
    case 0x10083b15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_10083b15;
    case 0x10083b1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10083b1c;
    case 0x10083b26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083b26;
    case 0x10083b27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083b27;
    case 0x10083b30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083b30;
    default: break;
    }
E_10083a10:
    xi_st32(pnx_sp0 + (-108), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-144), xi_ld32(pnx_sp0 + (-116)));
    t1 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10083a1f:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-116)));
    t4 = (app_get_view_matrix((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_10083a24:
    xi_st32(pnx_sp0 + (-120), (uint32_t)(eax));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-116)));
    Matrix_Copy(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), eax, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    edx = t6;
E_10083a2e:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    *out_edx = edx;
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-116)));
    t8 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_10083a3d:
    xi_st32(pnx_sp0 + (-120), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-116)));
    t10 = (KzObject_SetPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80)), eax, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
E_10083a4c:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x45610000u));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-116)));
    t13 = (CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet(eax, (*out_ecx), (*out_edx)), 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
E_10083a61:
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-116)));
    t16 = (XiActor_GetHead((*out_eax), (*out_ecx), edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    ecx = t17;
    edx = t18;
    edi = eax;
    eax = t16;
E_10083a68:
    if (eax == 0u)
    {
        ebx = in_ebx;
    }
    else
    {
        esi = eax;
E_10083a72:
        xi_st32(pnx_sp0 + (-120), (uint32_t)(in_ebx));
        loc_78 = in_ebx;
L_10083a80: ;
E_10083a80:
        if (esi == arg1)
        {
            loc_68_f = (double)xi_ldf32(pnx_sp0 + (-104));
            loc_64 = xi_ld32(pnx_sp0 + (-100));
        }
        else
        {
E_10083a88:
            xi_st32(pnx_sp0 + (-124), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-128), (uint32_t)(arg3));
            xi_st32(pnx_sp0 + (-132), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-136), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(esi));
            *out_eax = eax;
            *out_edx = arg2;
            xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-120)));
            t19 = CXiActor_ComputeDrawState(0u, esi, edi, arg2, arg3, 1u, in_ebp, ebx, ecx, edi, edx, esi, in_fswx, in_ebp, edi, edx, esi, esi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t20 = (*out_edx);
            eax = t19;
            edx = t20;
E_10083a9a:
            if ((uint8_t)eax == 0u)
            {
                loc_78 = xi_ld32(pnx_sp0 + (-120));
                loc_68_f = (double)xi_ldf32(pnx_sp0 + (-104));
                loc_64 = xi_ld32(pnx_sp0 + (-100));
            }
            else
            {
E_10083aa1:
                *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                *out_edx = edx;
                t21 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
                t22 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t21) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
                t23 = (*out_edx);
                eax = t22;
                edx = t23;
E_10083aab:
                xi_st32(pnx_sp0 + (-124), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
                t24 = (KzObject_SetPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96)), eax, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t25 = (*out_ecx);
                t26 = (*out_edx);
                eax = t24;
                ecx = t25;
                edx = t26;
E_10083aba:
                d27 = (double)xi_ldf32(pnx_sp0 + (-96));
                if (d27 < (double)(XI_GLOBAL(float, 0x103295d8u)))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d27, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                    loc_78 = xi_ld32(pnx_sp0 + (-120));
                    loc_68_f = (double)xi_ldf32(pnx_sp0 + (-104));
                    loc_64 = xi_ld32(pnx_sp0 + (-100));
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d27, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_10083acb:
                    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
                    *out_eax = eax;
                    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
                    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
                    t28 = MathVector_Length3((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96)), pnx_st, pnx_top, 0u);
                    t29 = (*out_edx);
                    d30 = xi_fpop(pnx_st, pnx_top);
                    eax = t28;
                    edx = t29;
                    x0 = d30;
E_10083ad5:
                    if (!(x0 < (double)(XI_GLOBAL(float, 0x1032d3e0u))))
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032d3e0u)), (*pnx_top), 0u, in_fswx);
                        loc_78 = xi_ld32(pnx_sp0 + (-120));
                        loc_68_f = (double)xi_ldf32(pnx_sp0 + (-104));
                        loc_64 = xi_ld32(pnx_sp0 + (-100));
                    }
                    else
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032d3e0u)), (*pnx_top), 0u, in_fswx);
E_10083ae5:
                        d31 = (double)xi_ldf32(pnx_sp0 + (-92));
                        d32 = (double)xi_ldf32(pnx_sp0 + (-76));
                        if (!(d31 <= d32))
                        {
                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d31, d32, (*pnx_top), 0u, in_fswx);
                            loc_78 = xi_ld32(pnx_sp0 + (-120));
                            loc_68_f = (double)xi_ldf32(pnx_sp0 + (-104));
                            loc_64 = xi_ld32(pnx_sp0 + (-100));
                        }
                        else
                        {
                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d31, d32, (*pnx_top), 0u, in_fswx);
E_10083af4:
                            d33 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-96)) - (double)xi_ldf32(pnx_sp0 + (-80)));
                            d34 = (double)xi_ldf32(pnx_sp0 + (-104));
                            if (!(d33 < d34))
                            {
                                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d33, d34, (*pnx_top), 1u, in_fswx);
                                x0 = d33;
E_10083b13:
                                loc_78 = xi_ld32(pnx_sp0 + (-120));
                                loc_68_f = (double)xi_ldf32(pnx_sp0 + (-104));
                                loc_64 = xi_ld32(pnx_sp0 + (-100));
                            }
                            else
                            {
                                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d33, d34, (*pnx_top), 1u, in_fswx);
                                x0 = d33;
E_10083b09:
                                xi_stf32(pnx_sp0 + (-104), (float)((float)(double)(float)x0));
                                xi_st32(pnx_sp0 + (-100), (uint32_t)(esi));
                                loc_78 = xi_ld32(pnx_sp0 + (-120));
                                loc_68_f = (double)(float)x0;
                                loc_64 = esi;
                            }
                        }
                    }
                }
            }
        }
E_10083b15:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
        t35 = (XiActor_GetNext(XI_CAST(uint32_t *, esi), eax, esi, edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t36 = (*out_ecx);
        t37 = (*out_edx);
        eax = t35;
        ecx = t36;
        edx = t37;
E_10083b1c:
        if (eax != 0u)
        {
            esi = eax;
            goto L_10083a7c;
        }
E_10083b26:
        ebx = xi_ld32(pnx_sp0 + (-120));
    }
E_10083b27:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-116)));
    (MathVector_Nop(), 0u);
    t38 = (*out_edx);
    edx = t38;
E_10083b30:
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-112));
    *out_edi = xi_ld32(pnx_sp0 + (-116));
    *out_ebp = xi_ld32(pnx_sp0 + (-108));
    *out_edx = edx;
    return xi_ld32(pnx_sp0 + (-100));
L_10083a7c: ;
E_10083a7c:
    loc_78 = xi_ld32(pnx_sp0 + (-120));
    goto L_10083a80;
    return eax;
}
