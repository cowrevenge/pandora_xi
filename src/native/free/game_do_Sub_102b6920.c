/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b6920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_Sub_102b6920.h"
#include "SqVec_Dot_10274890.h"
#include "SqVec_Sub_102749e0.h"
#include "SqVec_ZeroDwords_10274660.h"
#include "game_do_Sub_inner_step_102b6c00.h"
#include "game_do_Sub_inner_step_a_102b6bb0.h"
#include "sqinCluster_in_file_sqinCluster_shared_step_a_10274980.h"

void game_do_Sub(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[280];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 240;
double d15;
    double d18;
    double d19;
    double d21;
    double d22;
    double d23;
    double d24;
    double d28;
    double d29;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_64;
    uint32_t loc_84;
    uint32_t loc_88;
    uint32_t loc_8c;
    uint32_t loc_90;
    uint32_t loc_94;
    uint32_t loc_98;
    uint32_t loc_9c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t20;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t3;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102b6935u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-156)); in_esi = xi_ld32(pnx_sp0 + (-152)); in_ebp = xi_ld32(pnx_sp0 + (-148)); in_ebx = xi_ld32(pnx_sp0 + (-144)); *out_ebp = xi_ld32(pnx_sp0 + (-148)); *out_ebx = xi_ld32(pnx_sp0 + (-144)); *out_edi = xi_ld32(pnx_sp0 + (-156)); *out_esi = xi_ld32(pnx_sp0 + (-152)); goto E_102b6935;
    case 0x102b6939u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-156)); in_esi = xi_ld32(pnx_sp0 + (-152)); in_ebp = xi_ld32(pnx_sp0 + (-148)); in_ebx = xi_ld32(pnx_sp0 + (-144)); *out_ebp = xi_ld32(pnx_sp0 + (-148)); *out_ebx = xi_ld32(pnx_sp0 + (-144)); *out_edi = xi_ld32(pnx_sp0 + (-156)); *out_esi = xi_ld32(pnx_sp0 + (-152)); goto E_102b6939;
    case 0x102b693cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-156)); in_esi = xi_ld32(pnx_sp0 + (-152)); in_ebp = xi_ld32(pnx_sp0 + (-148)); in_ebx = xi_ld32(pnx_sp0 + (-144)); *out_ebp = xi_ld32(pnx_sp0 + (-148)); *out_ebx = xi_ld32(pnx_sp0 + (-144)); *out_edi = xi_ld32(pnx_sp0 + (-156)); *out_esi = xi_ld32(pnx_sp0 + (-152)); goto E_102b693c;
    case 0x102b6957u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-156)); in_esi = xi_ld32(pnx_sp0 + (-152)); in_ebp = xi_ld32(pnx_sp0 + (-148)); in_ebx = xi_ld32(pnx_sp0 + (-144)); *out_ebp = xi_ld32(pnx_sp0 + (-148)); *out_ebx = xi_ld32(pnx_sp0 + (-144)); *out_edi = xi_ld32(pnx_sp0 + (-156)); *out_esi = xi_ld32(pnx_sp0 + (-152)); goto E_102b6957;
    case 0x102b695bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-156)); in_esi = xi_ld32(pnx_sp0 + (-152)); in_ebp = xi_ld32(pnx_sp0 + (-148)); in_ebx = xi_ld32(pnx_sp0 + (-144)); *out_ebp = xi_ld32(pnx_sp0 + (-148)); *out_ebx = xi_ld32(pnx_sp0 + (-144)); *out_edi = xi_ld32(pnx_sp0 + (-156)); *out_esi = xi_ld32(pnx_sp0 + (-152)); goto E_102b695b;
    case 0x102b695eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-156)); in_esi = xi_ld32(pnx_sp0 + (-152)); in_ebp = xi_ld32(pnx_sp0 + (-148)); in_ebx = xi_ld32(pnx_sp0 + (-144)); *out_ebp = xi_ld32(pnx_sp0 + (-148)); *out_ebx = xi_ld32(pnx_sp0 + (-144)); *out_edi = xi_ld32(pnx_sp0 + (-156)); *out_esi = xi_ld32(pnx_sp0 + (-152)); goto E_102b695e;
    case 0x102b6972u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-156)); in_esi = xi_ld32(pnx_sp0 + (-152)); in_ebp = xi_ld32(pnx_sp0 + (-148)); in_ebx = xi_ld32(pnx_sp0 + (-144)); *out_ebp = xi_ld32(pnx_sp0 + (-148)); *out_ebx = xi_ld32(pnx_sp0 + (-144)); *out_edi = xi_ld32(pnx_sp0 + (-156)); *out_esi = xi_ld32(pnx_sp0 + (-152)); goto E_102b6972;
    case 0x102b6976u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-156)); in_esi = xi_ld32(pnx_sp0 + (-152)); in_ebp = xi_ld32(pnx_sp0 + (-148)); in_ebx = xi_ld32(pnx_sp0 + (-144)); *out_ebp = xi_ld32(pnx_sp0 + (-148)); *out_ebx = xi_ld32(pnx_sp0 + (-144)); *out_edi = xi_ld32(pnx_sp0 + (-156)); *out_esi = xi_ld32(pnx_sp0 + (-152)); goto E_102b6976;
    case 0x102b6979u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-156)); in_esi = xi_ld32(pnx_sp0 + (-152)); in_ebp = xi_ld32(pnx_sp0 + (-148)); in_ebx = xi_ld32(pnx_sp0 + (-144)); *out_ebp = xi_ld32(pnx_sp0 + (-148)); *out_ebx = xi_ld32(pnx_sp0 + (-144)); *out_edi = xi_ld32(pnx_sp0 + (-156)); *out_esi = xi_ld32(pnx_sp0 + (-152)); goto E_102b6979;
    case 0x102b698cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-156)); in_esi = xi_ld32(pnx_sp0 + (-152)); in_ebp = xi_ld32(pnx_sp0 + (-148)); in_ebx = xi_ld32(pnx_sp0 + (-144)); *out_ebp = xi_ld32(pnx_sp0 + (-148)); *out_ebx = xi_ld32(pnx_sp0 + (-144)); *out_edi = xi_ld32(pnx_sp0 + (-156)); *out_esi = xi_ld32(pnx_sp0 + (-152)); goto E_102b698c;
    case 0x102b6990u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-156)); in_esi = xi_ld32(pnx_sp0 + (-152)); in_ebp = xi_ld32(pnx_sp0 + (-148)); in_ebx = xi_ld32(pnx_sp0 + (-144)); *out_ebp = xi_ld32(pnx_sp0 + (-148)); *out_ebx = xi_ld32(pnx_sp0 + (-144)); *out_edi = xi_ld32(pnx_sp0 + (-156)); *out_esi = xi_ld32(pnx_sp0 + (-152)); goto E_102b6990;
    case 0x102b6993u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-156)); in_esi = xi_ld32(pnx_sp0 + (-152)); in_ebp = xi_ld32(pnx_sp0 + (-148)); in_ebx = xi_ld32(pnx_sp0 + (-144)); *out_ebp = xi_ld32(pnx_sp0 + (-148)); *out_ebx = xi_ld32(pnx_sp0 + (-144)); *out_edi = xi_ld32(pnx_sp0 + (-156)); *out_esi = xi_ld32(pnx_sp0 + (-152)); goto E_102b6993;
    case 0x102b699du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-156)); in_esi = xi_ld32(pnx_sp0 + (-152)); in_ebp = xi_ld32(pnx_sp0 + (-148)); in_ebx = xi_ld32(pnx_sp0 + (-144)); *out_ebp = xi_ld32(pnx_sp0 + (-148)); *out_ebx = xi_ld32(pnx_sp0 + (-144)); *out_edi = xi_ld32(pnx_sp0 + (-156)); *out_esi = xi_ld32(pnx_sp0 + (-152)); goto E_102b699d;
    case 0x102b69a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-156)); in_esi = xi_ld32(pnx_sp0 + (-152)); in_ebp = xi_ld32(pnx_sp0 + (-148)); in_ebx = xi_ld32(pnx_sp0 + (-144)); *out_ebp = xi_ld32(pnx_sp0 + (-148)); *out_ebx = xi_ld32(pnx_sp0 + (-144)); *out_edi = xi_ld32(pnx_sp0 + (-156)); *out_esi = xi_ld32(pnx_sp0 + (-152)); goto E_102b69a1;
    case 0x102b69a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-156)); in_esi = xi_ld32(pnx_sp0 + (-152)); in_ebp = xi_ld32(pnx_sp0 + (-148)); in_ebx = xi_ld32(pnx_sp0 + (-144)); *out_ebp = xi_ld32(pnx_sp0 + (-148)); *out_ebx = xi_ld32(pnx_sp0 + (-144)); *out_edi = xi_ld32(pnx_sp0 + (-156)); *out_esi = xi_ld32(pnx_sp0 + (-152)); goto E_102b69a4;
    case 0x102b69aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-156)); in_esi = xi_ld32(pnx_sp0 + (-152)); in_ebp = xi_ld32(pnx_sp0 + (-148)); in_ebx = xi_ld32(pnx_sp0 + (-144)); *out_ebp = xi_ld32(pnx_sp0 + (-148)); *out_ebx = xi_ld32(pnx_sp0 + (-144)); *out_edi = xi_ld32(pnx_sp0 + (-156)); *out_esi = xi_ld32(pnx_sp0 + (-152)); goto E_102b69ae;
    case 0x102b69b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-156)); in_esi = xi_ld32(pnx_sp0 + (-152)); in_ebp = xi_ld32(pnx_sp0 + (-148)); in_ebx = xi_ld32(pnx_sp0 + (-144)); *out_ebp = xi_ld32(pnx_sp0 + (-148)); *out_ebx = xi_ld32(pnx_sp0 + (-144)); *out_edi = xi_ld32(pnx_sp0 + (-156)); *out_esi = xi_ld32(pnx_sp0 + (-152)); goto E_102b69b2;
    case 0x102b69b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-156)); in_esi = xi_ld32(pnx_sp0 + (-152)); in_ebp = xi_ld32(pnx_sp0 + (-148)); in_ebx = xi_ld32(pnx_sp0 + (-144)); *out_ebp = xi_ld32(pnx_sp0 + (-148)); *out_ebx = xi_ld32(pnx_sp0 + (-144)); *out_edi = xi_ld32(pnx_sp0 + (-156)); *out_esi = xi_ld32(pnx_sp0 + (-152)); goto E_102b69b5;
    case 0x102b69e3u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-156)); in_esi = xi_ld32(pnx_sp0 + (-152)); in_ebp = xi_ld32(pnx_sp0 + (-148)); in_ebx = xi_ld32(pnx_sp0 + (-144)); loc_64 = xi_ld32(pnx_sp0 + (-100)); *out_ebp = xi_ld32(pnx_sp0 + (-148)); *out_ebx = xi_ld32(pnx_sp0 + (-144)); *out_edi = xi_ld32(pnx_sp0 + (-156)); *out_esi = xi_ld32(pnx_sp0 + (-152)); goto E_102b69e3;
    case 0x102b69efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_102b69ef;
    case 0x102b6a0cu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_102b6a0c;
    case 0x102b6a3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102b6a3c;
    case 0x102b6a40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102b6a40;
    case 0x102b6a43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102b6a43;
    case 0x102b6a4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102b6a4a;
    case 0x102b6a4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102b6a4d;
    case 0x102b6a59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_8c = xi_ld32(pnx_sp0 + (-140)); goto E_102b6a59;
    case 0x102b6ae7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_8c = xi_ld32(pnx_sp0 + (-140)); goto E_102b6ae7;
    case 0x102b6b50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102b6b50;
    case 0x102b6b80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102b6b80;
    case 0x102b6ba2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_102b6ba2;
    default: break;
    }
E_102b6920:
    xi_st32(pnx_sp0 + (-144), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(in_edi));
    if (arg3 != 0u)
    {
E_102b6939:
        ecx = xi_ld32(XI_PTR(unsigned char *, arg3) + (84));
    }
    else
    {
E_102b6935:
        ecx = 0u;
    }
E_102b693c:
    t1 = ecx + xi_ld32(XI_PTR(unsigned char *, arg4) + (0)) * 0xcu;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t1));
    if (arg3 != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg4) + (0)) * 0xcu;
E_102b695b:
        esi = xi_ld32(XI_PTR(unsigned char *, arg3) + (84));
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg4) + (0)) * 0xcu;
E_102b6957:
        esi = 0u;
    }
E_102b695e:
    t2 = esi + xi_ld32(XI_PTR(unsigned char *, arg4) + (4)) * 0xcu;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t2));
    if (arg3 != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg4) + (4)) * 0xcu;
E_102b6976:
        esi = xi_ld32(XI_PTR(unsigned char *, arg3) + (84));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg4) + (4)) * 0xcu;
E_102b6972:
        esi = 0u;
    }
E_102b6979:
    t3 = esi + xi_ld32(XI_PTR(unsigned char *, arg4) + (8)) * 0xcu;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t3));
    if (arg3 != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg4) + (8)) * 0xcu;
E_102b6990:
        esi = xi_ld32(XI_PTR(unsigned char *, arg3) + (88));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg4) + (8)) * 0xcu;
E_102b698c:
        esi = 0u;
    }
E_102b6993:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(edx + esi));
    if (arg3 != 0u)
    {
E_102b69a1:
        edx = xi_ld32(XI_PTR(unsigned char *, arg3) + (88));
    }
    else
    {
E_102b699d:
        edx = 0u;
    }
E_102b69a4:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(ecx + edx));
    if (arg3 != 0u)
    {
E_102b69b2:
        ecx = xi_ld32(XI_PTR(unsigned char *, arg3) + (88));
    }
    else
    {
E_102b69ae:
        ecx = 0u;
    }
E_102b69b5:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(eax + ecx));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(arg1));
    t4 = arg5 * 2u - arg1 + 1u;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t4));
    if ((int32_t)arg1 >= (int32_t)(arg5 * 2u - arg1 + 1u))
    {
        loc_90 = in_ebx;
        loc_94 = in_ebp;
        loc_98 = in_esi;
        loc_9c = in_edi;
    }
    else
    {
        loc_64 = t4;
E_102b69e3:
        xi_st32(pnx_sp0 + (-132), (uint32_t)(arg1 * 0xcu));
        ebx = arg1;
        esi = arg1 * 0xcu;
        loc_90 = in_ebx;
        loc_94 = in_ebp;
        loc_98 = in_esi;
        loc_9c = in_edi;
        loc_88 = arg1;
        loc_84 = arg1 * 0xcu;
L_102b6a0c: ;
E_102b6a0c:
        xi_st32(pnx_sp0 + (-160), (uint32_t)(arg5));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-168), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
        *out_ecx = arg5;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
        xi_st32(pnx_sp0 + (-212), xi_ld32(pnx_sp0 + (-156)));
        (game_do_Sub_inner_step_a((uint32_t)(uintptr_t)(pnx_sp0 + (-128)), arg1, ebx, arg5, pnx_st, pnx_top, 0u), 0u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        xi_st32(pnx_sp0 + (-176), (uint32_t)(arg4));
        xi_st32(pnx_sp0 + (-180), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-184), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
        xi_st32(pnx_sp0 + (-192), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (156), xi_ld32(pnx_sp0 + (-116)));
        (game_do_Sub_inner_step(ebx, (uint32_t)(uintptr_t)(pnx_sp0 + (-128)), arg2, arg3, arg4, XI_CAST(double *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), XI_CAST(unsigned *, arg1), xi_ld32(pnx_sp0 + (-164))), 0u);
        if (arg2 != 0u)
        {
E_102b6a40:
            eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (84));
        }
        else
        {
E_102b6a3c:
            eax = 0u;
        }
E_102b6a43:
        if (arg2 == 0u)
        {
            ebx = eax + esi;
            edi = arg2;
        }
        else
        {
            ebx = eax + esi;
E_102b6a4a:
            edi = xi_ld32(XI_PTR(unsigned char *, arg2) + (88));
        }
E_102b6a4d:
        xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
        ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
        esi = edi + esi;
        edi = 0u;
        loc_8c = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
L_102b6a59: ;
E_102b6a59:
        xi_st32(pnx_sp0 + (-160), (uint32_t)(ebx));
        t7 = xi_ld32(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(t7));
        xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
        *out_edx = t7;
        xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-156)));
        t8 = (SqVec_Sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))), XI_CAST(uint32_t *, t7), XI_CAST(uint32_t *, ebx)), 0u);
        t9 = (*out_edx);
        xi_st32(pnx_sp0 + (-172), (uint32_t)(esi));
        t10 = xi_ld32(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
        xi_st32(pnx_sp0 + (-176), (uint32_t)(t10));
        xi_st32(pnx_sp0 + (-180), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60));
        xi_st32(pnx_sp0 + (156), xi_ld32(pnx_sp0 + (-168)));
        (sqinCluster_in_file_sqinCluster_shared_step_a(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))), XI_CAST(uint32_t *, t10), XI_CAST(uint32_t *, esi)), 0u);
        t11 = (*out_ecx);
        xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
        xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
        *out_ecx = t11;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60));
        xi_st32(pnx_sp0 + (168), xi_ld32(pnx_sp0 + (-180)));
        t12 = SqVec_Dot((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60)), pnx_st, pnx_top, 0u);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        d15 = xi_fpop(pnx_st, pnx_top);
        xi_stf32(pnx_sp0 + (-104), (float)((float)(double)(float)d15));
        xi_st32(pnx_sp0 + (-192), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-196), (uint32_t)(t10));
        *out_edx = t14;
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-188)));
        t16 = SqVec_Dot(t10, esi, pnx_st, pnx_top, 0u);
        t17 = (*out_edx);
        d18 = xi_fpop(pnx_st, pnx_top);
        d19 = xi_fr(pnx_fcw, d18 + (double)(XI_GLOBAL(float, 0x1032961cu)));
        xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))));
        xi_st32(pnx_sp0 + (-204), (uint32_t)(ebx));
        t20 = xi_ld32(pnx_sp0 + (-140));
        d21 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-104)) / d19);
        xi_st32(pnx_sp0 + (-208), (uint32_t)(t20));
        d22 = xi_fr(pnx_fcw, d21 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
        xi_stf32(pnx_sp0 + (-72), (float)((float)(double)(float)d22));
        d23 = xi_fr(pnx_fcw, d21 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
        xi_stf32(pnx_sp0 + (-68), (float)((float)(double)(float)d23));
        d24 = xi_fr(pnx_fcw, d21 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
        xi_stf32(pnx_sp0 + (-64), (float)((float)(double)(float)d24));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72));
        *out_edx = t17;
        xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-196)));
        t25 = (sqinCluster_in_file_sqinCluster_shared_step_a(XI_CAST(uint32_t *, t20), XI_CAST(uint32_t *, ebx), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72)))), 0u);
        t26 = (*out_ecx);
        t27 = (*out_edx);
        xi_st32(pnx_sp0 + (-140), (uint32_t)(t20 + 0xcu));
        if ((int32_t)(edi + 4u) < 12)
        {
            ecx = t26;
            edi = edi + 4u;
            loc_8c = t20 + 0xcu;
            goto L_102b6a59;
        }
        eax = t25;
        ecx = t26;
        edx = t27;
E_102b6ae7:
        d28 = (double)xi_ldf32(pnx_sp0 + (-120));
        d29 = (double)xi_ldf32(pnx_sp0 + (-124));
        d30 = (double)xi_ldf32(pnx_sp0 + (-128));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(ebx));
        d31 = xi_fr(pnx_fcw, d30 * d30);
        d32 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, xi_fr(pnx_fcw, d31 + xi_fr(pnx_fcw, d29 * d29)) + xi_fr(pnx_fcw, d28 * d28)));
        xi_stf32(pnx_sp0 + (-140), (float)((float)(double)(float)d32));
        d33 = (double)(float)xi_fr(pnx_fcw, (double)(float)d32 * d31);
        xi_stf32(pnx_sp0 + (-116), (float)((float)d33));
        d34 = (double)(float)xi_fr(pnx_fcw, (double)(float)d32 * xi_fr(pnx_fcw, d29 * d29));
        xi_stf32(pnx_sp0 + (-112), (float)((float)d34));
        d35 = (double)(float)xi_fr(pnx_fcw, (double)(float)d32 * xi_fr(pnx_fcw, d28 * d28));
        xi_stf32(pnx_sp0 + (-108), (float)((float)d35));
        xi_st32(pnx_sp0 + (196), xi_ld32(pnx_sp0 + (-156)));
        (SqVec_ZeroDwords(XI_CAST(uint32_t *, ebx)), 0u);
        eax = ebx;
        ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)) - ebx;
        edx = 3u;
L_102b6b50: ;
E_102b6b50:
        d36 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-116)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax + ecx - 0x18u))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
        xi_stf32(XI_PTR(unsigned char *, eax) + (0), (float)((float)d36));
        d37 = xi_fr(pnx_fcw, d36 + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-112)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax + ecx - 0xcu))));
        xi_stf32(XI_PTR(unsigned char *, eax) + (0), (float)((float)d37));
        d38 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-108)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax + ecx))) + d37);
        xi_stf32(XI_PTR(unsigned char *, eax) + (0), (float)((float)d38));
        if (edx != 1u)
        {
            eax = eax + 4u;
            edx = edx - 1u;
            goto L_102b6b50;
        }
E_102b6b80:
        t39 = xi_ld32(pnx_sp0 + (-136)) + 2u;
        t40 = xi_ld32(pnx_sp0 + (-136));
        xi_st32(pnx_sp0 + (-136), (uint32_t)(t39));
        t41 = xi_ld32(pnx_sp0 + (-132)) + 0x18u;
        xi_st32(pnx_sp0 + (-132), (uint32_t)(t41));
        if ((int32_t)(t40 + 2u) < (int32_t)xi_ld32(pnx_sp0 + (-100)))
        {
            loc_88 = t39;
            loc_84 = t41;
            goto L_102b69ef;
        }
        loc_90 = xi_ld32(pnx_sp0 + (-144));
        loc_94 = xi_ld32(pnx_sp0 + (-148));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        loc_9c = xi_ld32(pnx_sp0 + (-156));
    }
E_102b6ba2:
    *out_ebx = loc_90;
    *out_esi = loc_98;
    *out_edi = loc_9c;
    *out_ebp = loc_94;
    return;
L_102b69ef: ;
E_102b69ef:
    ebx = loc_88;
    esi = loc_84;
    loc_90 = xi_ld32(pnx_sp0 + (-144));
    loc_94 = xi_ld32(pnx_sp0 + (-148));
    loc_98 = xi_ld32(pnx_sp0 + (-152));
    loc_9c = xi_ld32(pnx_sp0 + (-156));
    loc_64 = xi_ld32(pnx_sp0 + (-100));
    goto L_102b6a0c;
}
