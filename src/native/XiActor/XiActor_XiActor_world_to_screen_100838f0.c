/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100838f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_XiActor_world_to_screen_100838f0.h"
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

uint32_t XiActor_XiActor_world_to_screen(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[212];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 172;
double d28;
    double d29;
    double d30;
    double d31;
    double d32;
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
    uint32_t t27;
    uint32_t t3;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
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
    case 0x100838ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); in_ebp = xi_ld32(pnx_sp0 + (-108)); *out_ebp = xi_ld32(pnx_sp0 + (-108)); *out_edi = xi_ld32(pnx_sp0 + (-116)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_100838ff;
    case 0x10083904u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083904;
    case 0x1008390eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1008390e;
    case 0x1008391du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1008391d;
    case 0x1008392cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1008392c;
    case 0x10083941u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083941;
    case 0x10083948u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083948;
    case 0x10083952u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10083952;
    case 0x1008395cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1008395c;
    case 0x10083960u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); goto E_10083960;
    case 0x10083964u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); goto E_10083964;
    case 0x10083976u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10083976;
    case 0x1008397du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1008397d;
    case 0x10083987u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10083987;
    case 0x10083996u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10083996;
    case 0x100839a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100839a0;
    case 0x100839b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100839b0;
    case 0x100839c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100839c1;
    case 0x100839d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100839d6;
    case 0x100839e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100839e0;
    case 0x100839e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_68_f = xi_ldf32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_100839e2;
    case 0x100839e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100839e9;
    case 0x100839f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100839f3;
    case 0x100839f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100839f4;
    case 0x100839fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_100839fd;
    default: break;
    }
E_100838f0:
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
E_100838ff:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-116)));
    t4 = (app_get_view_matrix((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_10083904:
    xi_st32(pnx_sp0 + (-120), (uint32_t)(eax));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-116)));
    Matrix_Copy(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), eax, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    edx = t6;
E_1008390e:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    *out_edx = edx;
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-116)));
    t8 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_1008391d:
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
E_1008392c:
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
E_10083941:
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
E_10083948:
    if (eax == 0u)
    {
        ebx = in_ebx;
    }
    else
    {
        esi = eax;
E_10083952:
        xi_st32(pnx_sp0 + (-120), (uint32_t)(in_ebx));
        loc_78 = in_ebx;
L_10083960: ;
E_10083960:
        if (esi == arg1)
        {
            loc_68_f = (double)xi_ldf32(pnx_sp0 + (-104));
            loc_64 = xi_ld32(pnx_sp0 + (-100));
        }
        else
        {
E_10083964:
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
E_10083976:
            if ((uint8_t)eax == 0u)
            {
                loc_78 = xi_ld32(pnx_sp0 + (-120));
                loc_68_f = (double)xi_ldf32(pnx_sp0 + (-104));
                loc_64 = xi_ld32(pnx_sp0 + (-100));
            }
            else
            {
E_1008397d:
                *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                *out_edx = edx;
                t21 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
                t22 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t21) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
                t23 = (*out_edx);
                eax = t22;
                edx = t23;
E_10083987:
                xi_st32(pnx_sp0 + (-124), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
                *out_eax = eax;
                xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
                t24 = (KzObject_SetPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96)), eax, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t25 = (*out_ecx);
                eax = t24;
                ecx = t25;
E_10083996:
                xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
                *out_eax = eax;
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
                xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
                t26 = MathVector_Length3((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96)), pnx_st, pnx_top, 0u);
                t27 = (*out_edx);
                d28 = xi_fpop(pnx_st, pnx_top);
                eax = t26;
                edx = t27;
                x0 = d28;
E_100839a0:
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
E_100839b0:
                    d29 = (double)xi_ldf32(pnx_sp0 + (-92));
                    d30 = (double)xi_ldf32(pnx_sp0 + (-76));
                    if ((xi_fsw(d29, d30, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
                    {
                        eax = xi_fsw(d29, d30, (*pnx_top), 0u, in_fswx) & 0x100u;
                        loc_78 = xi_ld32(pnx_sp0 + (-120));
                        loc_68_f = (double)xi_ldf32(pnx_sp0 + (-104));
                        loc_64 = xi_ld32(pnx_sp0 + (-100));
                    }
                    else
                    {
                        eax = xi_fsw(d29, d30, (*pnx_top), 0u, in_fswx) & 0x100u;
E_100839c1:
                        d31 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-92)) - (double)xi_ldf32(pnx_sp0 + (-76)));
                        d32 = (double)xi_ldf32(pnx_sp0 + (-104));
                        if (!(d31 < d32))
                        {
                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d31, d32, (*pnx_top), 1u, in_fswx);
                            x0 = d31;
E_100839e0:
                            loc_78 = xi_ld32(pnx_sp0 + (-120));
                            loc_68_f = (double)xi_ldf32(pnx_sp0 + (-104));
                            loc_64 = xi_ld32(pnx_sp0 + (-100));
                        }
                        else
                        {
                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d31, d32, (*pnx_top), 1u, in_fswx);
                            x0 = d31;
E_100839d6:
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
E_100839e2:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-120)));
        t33 = (XiActor_GetNext(XI_CAST(uint32_t *, esi), eax, esi, edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t34 = (*out_ecx);
        t35 = (*out_edx);
        eax = t33;
        ecx = t34;
        edx = t35;
E_100839e9:
        if (eax != 0u)
        {
            esi = eax;
            goto L_1008395c;
        }
E_100839f3:
        ebx = xi_ld32(pnx_sp0 + (-120));
    }
E_100839f4:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-116)));
    (MathVector_Nop(), 0u);
    t36 = (*out_edx);
    edx = t36;
E_100839fd:
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-112));
    *out_edi = xi_ld32(pnx_sp0 + (-116));
    *out_ebp = xi_ld32(pnx_sp0 + (-108));
    *out_edx = edx;
    return xi_ld32(pnx_sp0 + (-100));
L_1008395c: ;
E_1008395c:
    loc_78 = xi_ld32(pnx_sp0 + (-120));
    goto L_10083960;
    return eax;
}
