/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101110d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtNode_ParseLine_101110d0.h"
#include "Allocator_Generic_10311bfb.h"
#include "FDtCondition_ParseDeclaration_shared_step_101093f0.h"
#include "FDtDataSet_fn_101085e0_101085e0.h"
#include "FDtNode_link_node_after_10112190.h"
#include "GNString_Find_10109830.h"
#include "GNString_GetAt_10109570.h"
#include "GNString_SubString_10109430.h"
#include "GNString__shareData_10109260.h"
#include "NetCellFont_Copy12_1010e040.h"
#include "NetCellFont_Release_101090a0.h"

uint32_t FDtNode_ParseLine(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[136];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 96;
uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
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
    case 0x101110efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_101110ef;
    case 0x10111105u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_10111105;
    case 0x10111115u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; goto E_10111115;
    case 0x10111130u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; goto E_10111130;
    case 0x10111133u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; goto E_10111133;
    case 0x10111146u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; goto E_10111146;
    case 0x10111156u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; goto E_10111156;
    case 0x1011116cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; cf = in_cf; goto E_1011116c;
    case 0x1011117eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; goto E_1011117e;
    case 0x10111192u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; goto E_10111192;
    case 0x1011119eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; goto E_1011119e;
    case 0x101111b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; cf = in_cf; goto E_101111b5;
    case 0x101111cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; cf = in_cf; goto E_101111cb;
    case 0x101111d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; cf = in_cf; goto E_101111d0;
    case 0x101111d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; cf = in_cf; goto E_101111d2;
    case 0x101111ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101111dd;
    case 0x101111e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101111e7;
    case 0x101111ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101111ec;
    case 0x101111f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_101111f1;
    case 0x10111200u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10111200;
    case 0x10111204u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10111204;
    case 0x1011120eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1011120e;
    case 0x10111216u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10111216;
    case 0x1011121eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1011121e;
    case 0x10111221u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10111221;
    case 0x10111225u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10111225;
    case 0x1011122bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1011122b;
    case 0x1011124eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; goto E_1011124e;
    case 0x10111253u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; goto E_10111253;
    case 0x10111255u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; goto E_10111255;
    case 0x10111260u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10111260;
    case 0x1011126au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1011126a;
    case 0x1011126fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1011126f;
    case 0x10111274u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10111274;
    case 0x10111283u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10111283;
    case 0x10111287u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10111287;
    case 0x10111291u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10111291;
    case 0x10111299u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10111299;
    case 0x101112a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101112a1;
    case 0x101112a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101112a4;
    case 0x101112a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101112a8;
    case 0x101112aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101112ae;
    case 0x101112c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; goto E_101112c4;
    case 0x101112d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101112d2;
    case 0x101112deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101112de;
    case 0x101112eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101112ee;
    case 0x101112fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101112fa;
    case 0x10111301u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10111301;
    case 0x1011130cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1011130c;
    case 0x10111313u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10111313;
    case 0x10111320u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10111320;
    case 0x1011132fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1011132f;
    case 0x10111335u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10111335;
    case 0x1011133bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1011133b;
    case 0x10111345u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10111345;
    case 0x10111354u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10111354;
    case 0x10111356u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10111356;
    case 0x1011135cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1011135c;
    case 0x10111367u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10111367;
    case 0x10111376u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10111376;
    case 0x10111378u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10111378;
    case 0x1011137eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1011137e;
    case 0x10111385u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10111385;
    case 0x1011138cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1011138c;
    case 0x10111399u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10111399;
    case 0x101113a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101113a8;
    case 0x101113aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101113ae;
    case 0x101113b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101113b3;
    case 0x101113bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101113bd;
    case 0x101113c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101113c6;
    case 0x101113c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101113c8;
    case 0x101113cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_101113cf;
    case 0x101113e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; goto E_101113e1;
    case 0x1011140cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; goto E_1011140c;
    case 0x10111416u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10111416;
    case 0x10111418u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10111418;
    case 0x10111428u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_10111428;
    case 0x1011143eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1011143e;
    default: break;
    }
E_101110d0:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x1036bfccu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(uintptr_t)(self));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-68), xi_ld32(pnx_sp0 + (-44)));
    t1 = GNString_GetAt(XI_CAST(unsigned char *, arg2), 0x1036bfccu, ebx);
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_10111105;
    }
    eax = t1;
    edx = t2;
E_101110ef:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2 + 8u));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    GNString__shareData((unsigned char *)(uintptr_t)(uintptr_t)(self + 8u), arg2 + 8u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_10111105: ;
E_10111105:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x1036bfc4u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t3 = GNString_GetAt(XI_CAST(unsigned char *, arg2), 0x1036bfc4u, ebx);
    t4 = (*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
        edx = t4;
        goto L_10111146;
    }
    edx = t4;
E_10111115:
    if ((int32_t)(uint16_t)arg3 > (int32_t)((uint8_t)arg1 + 1u))
    {
        eax = arg2 + (uint8_t)arg1 * 8u + 8u;
    }
    else
    {
E_10111130:
        eax = arg2 + 8u;
    }
E_10111133:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    GNString__shareData((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x10u), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_ebp = in_ebp;
    return 0u;
L_10111146: ;
E_10111146:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x1036bfbcu));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t5 = GNString_GetAt(XI_CAST(unsigned char *, arg2), 0x1036bfbcu, ebx);
    t6 = (*out_edx);
    if (t5 != 0u)
    {
        eax = t5;
        edx = t6;
        goto L_1011116c;
    }
    eax = t5;
    edx = t6;
E_10111156:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2 + 8u));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    GNString__shareData((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x18u), arg2 + 8u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_ebp = in_ebp;
    return 0u;
L_1011116c: ;
E_1011116c:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x1036bfb4u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-52)));
    t7 = GNString_GetAt(XI_CAST(unsigned char *, arg2), 0x1036bfb4u, ebx);
    t8 = (*out_edx);
    if (t7 == 0u)
    {
        eax = t7;
        edx = t8;
        goto L_10111192;
    }
    eax = t7;
    edx = t8;
E_1011117e:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x1036bfacu));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    t9 = GNString_GetAt(XI_CAST(unsigned char *, arg2), 0x1036bfacu, ebx);
    t10 = (*out_edx);
    if (t9 != 0u) goto L_1011143e;
    eax = t9;
    edx = t10;
L_10111192: ;
E_10111192:
    if ((uint16_t)arg3 >= 2u)
    {
E_1011119e:
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x2eu));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
        t11 = GNString_Find(XI_CAST(unsigned char *, arg2 + 8u), 0x2eu, edx);
        if ((int16_t)t11 > 0)
        {
            eax = t11;
            ebp = t11;
E_101111b5:
            xi_st32(pnx_sp0 + (-56), (uint32_t)(ebp));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
            *out_esi = arg2 + 8u;
            *out_eax = eax;
            xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
            t12 = GNString_SubString(XI_CAST(unsigned char *, arg2 + 8u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), 0u, ebp, esi, (uint32_t *)(uintptr_t)(out_edx));
            if (xi_ld32(XI_PTR(unsigned char *, t12) + (4)) == 0u)
            {
E_101111d0:
                eax = 0u;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, t12) + (4));
E_101111cb:
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
            }
E_101111d2:
            ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
            edx = eax;
            ebx = 3u;
            esi = arg2 + 8u;
            loc_18 = xi_ld32(pnx_sp0 + (-24));
L_101111dd: ;
E_101111dd:
            xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(0u));
            if (edx != 0u)
            {
E_101111e7:
                if (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) != 0u)
                {
E_101111ec:
                    edi = 5u;
L_101111f1: ;
E_101111f1:
                    t13 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) << 6u;
                    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t13));
                    if (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) == 0u)
                    {
                        eax = (t13 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
                        esi = t13;
                    }
                    else
                    {
                        eax = (t13 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
                        esi = t13;
E_10111200:
                        if ((uint8_t)eax <= 0x60u)
                        {
E_1011120e:
                            eax = (uint8_t)eax - 0x20u;
                        }
                        else
                        {
E_10111204:
                            eax = (uint8_t)eax - 0x40u;
                        }
E_10111216:
                        t14 = (eax & 0x3fu) | esi;
                        xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t14));
                        eax = t14;
                        edx = edx + 1u;
                    }
E_1011121e:
                    if (edi != 1u)
                    {
                        edi = edi - 1u;
                        goto L_101111f1;
                    }
E_10111221: ;
                }
            }
E_10111225:
            if (ebx != 1u)
            {
                ecx = ecx + 4u;
                ebx = ebx - 1u;
                goto L_101111dd;
            }
E_1011122b:
            *out_edx = edx;
            xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
            (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t15 = (*out_edx);
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0xffffffffu));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(ebp + 1u));
            xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
            *out_esi = esi;
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
            t16 = GNString_SubString(XI_CAST(unsigned char *, arg2 + 8u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), ebp + 1u, 0xffffffffu, esi, (uint32_t *)(uintptr_t)(out_edx));
            if (xi_ld32(XI_PTR(unsigned char *, t16) + (4)) == 0u)
            {
                ebx = ebp + 1u;
E_10111253:
                eax = 0u;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, t16) + (4));
                ebx = ebp + 1u;
E_1011124e:
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
            }
E_10111255:
            ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
            edx = eax;
            ebp = 3u;
            loc_c = xi_ld32(pnx_sp0 + (-12));
L_10111260: ;
E_10111260:
            xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(0u));
            if (edx != 0u)
            {
E_1011126a:
                if (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) != 0u)
                {
E_1011126f:
                    edi = 5u;
L_10111274: ;
E_10111274:
                    t17 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) << 6u;
                    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t17));
                    if (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) == 0u)
                    {
                        eax = (t17 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
                    }
                    else
                    {
                        eax = (t17 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
                        esi = t17;
E_10111283:
                        if ((uint8_t)eax <= 0x60u)
                        {
E_10111291:
                            eax = (uint8_t)eax - 0x20u;
                        }
                        else
                        {
E_10111287:
                            eax = (uint8_t)eax - 0x40u;
                        }
E_10111299:
                        t18 = (eax & 0x3fu) | esi;
                        xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t18));
                        eax = t18;
                        edx = edx + 1u;
                    }
E_101112a1:
                    if (edi != 1u)
                    {
                        edi = edi - 1u;
                        goto L_10111274;
                    }
E_101112a4: ;
                }
            }
E_101112a8:
            if (ebp != 1u)
            {
                ecx = ecx + 4u;
                ebp = ebp - 1u;
                goto L_10111260;
            }
E_101112ae:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
            t19 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t20 = (*out_edx);
            xi_st32(pnx_sp0 + (-56), (uint32_t)(ebx));
            *out_edx = t20;
            t21 = FDtCondition_ParseDeclaration_shared_step(XI_CAST(unsigned char *, arg2 + 8u), ebx, 0u, eax);
            t22 = (*out_edx);
            if ((uint8_t)t21 != 0x2au)
            {
                edx = t22;
                loc_c = xi_ld32(pnx_sp0 + (-12));
            }
            else
            {
                edx = t22;
E_101112c4:
                xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
                loc_c = 0u;
            }
E_101112d2:
            if (xi_ld32(pnx_sp0 + (-24)) != 0u)
            {
                eax = xi_ld32(pnx_sp0 + (-24));
E_101112de:
                xi_st32(pnx_sp0 + (-56), (uint32_t)(0x1036bfb4u));
                *out_ebx = ebx;
                *out_eax = eax;
                xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
                t23 = GNString_GetAt(XI_CAST(unsigned char *, arg2), 0x1036bfb4u, ebx);
                t24 = (*out_ecx);
                if (t23 == 0u)
                {
                    ecx = t24;
                    goto L_101112fa;
                }
                ecx = t24;
E_101112ee:
                if (xi_ld32(pnx_sp0 + (-12)) == 0u) goto L_1011143e;
L_101112fa: ;
E_101112fa:
                edx = xi_ld32(pnx_sp0 + (-36));
                ebp = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-36))) + (84));
L_10111301: ;
E_10111301:
                if (xi_ld32(XI_PTR(unsigned char *, ebp) + (4)) == 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
                    goto L_101113cf;
                }
E_1011130c:
                if (xi_ld32(XI_PTR(unsigned char *, ebp) + (8)) == 0u)
                {
                    ebx = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
                    goto L_1011137e;
                }
                ebx = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
E_10111313:
                eax = 0u;
                esi = xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) - ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)));
                edi = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
L_10111320: ;
E_10111320:
                if (xi_ld32(XI_PTR(unsigned char *, eax * 4u + esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)))) > xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))))) goto L_1011133b;
                ecx = xi_ld32(XI_PTR(unsigned char *, eax * 4u + esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
                edx = xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
                cf = xi_ld32(XI_PTR(unsigned char *, eax * 4u + esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)))) < xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
E_1011132f:
                if (cf) goto L_101113c8;
E_10111335:
                if ((int32_t)(eax + 1u) < 3)
                {
                    eax = eax + 1u;
                    goto L_10111320;
                }
L_1011133b: ;
E_1011133b:
                eax = 0u;
                esi = edi - ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)));
L_10111345: ;
E_10111345:
                if (xi_ld32(XI_PTR(unsigned char *, eax * 4u + esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)))) > xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)))))
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, eax * 4u + esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
                    edx = xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
                    goto L_1011137e;
                }
                cf = xi_ld32(XI_PTR(unsigned char *, eax * 4u + esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)))) < xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
E_10111354:
                if (cf) goto L_1011135c;
E_10111356:
                if ((int32_t)(eax + 1u) < 3)
                {
                    eax = eax + 1u;
                    goto L_10111345;
                }
L_1011135c: ;
E_1011135c:
                eax = 0u;
                esi = edi + 0xcu - ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)));
L_10111367: ;
E_10111367:
                if (xi_ld32(XI_PTR(unsigned char *, eax * 4u + esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)))) > xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)))))
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, eax * 4u + esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
                    edx = xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
                    goto L_1011137e;
                }
                ecx = xi_ld32(XI_PTR(unsigned char *, eax * 4u + esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
                edx = xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
                cf = xi_ld32(XI_PTR(unsigned char *, eax * 4u + esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)))) < xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
E_10111376:
                if (cf) goto L_101113c8;
E_10111378:
                if ((int32_t)(eax + 1u) < 3)
                {
                    eax = eax + 1u;
                    goto L_10111367;
                }
L_1011137e: ;
E_1011137e:
                if (xi_ld32(XI_PTR(unsigned char *, ebp) + (4)) == 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
                    goto L_101113cf;
                }
E_10111385:
                if (xi_ld32(XI_PTR(unsigned char *, ebp) + (8)) == 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
                    goto L_101113cf;
                }
E_1011138c:
                eax = 0u;
                ecx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) - ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)));
                esi = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
L_10111399: ;
E_10111399:
                if (xi_ld32(XI_PTR(unsigned char *, eax * 4u + ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)))) != xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)))))
                {
                    edx = xi_ld32(XI_PTR(unsigned char *, eax * 4u + ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
                    goto L_101113cf;
                }
E_101113a8:
                if ((int32_t)(eax + 1u) < 3)
                {
                    eax = eax + 1u;
                    goto L_10111399;
                }
E_101113ae:
                eax = 0u;
                ecx = esi + 0xcu;
L_101113b3: ;
E_101113b3:
                if (xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) != xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)))))
                {
                    edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
                    goto L_101113cf;
                }
                edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
E_101113bd:
                if ((int32_t)(eax + 1u) < 3)
                {
                    eax = eax + 1u;
                    ecx = ecx + 4u;
                    goto L_101113b3;
                }
                eax = eax + 1u;
E_101113c6:
L_10111428: ;
E_10111428:
                xi_st32(pnx_sp0 + (-56), (uint32_t)(0x1036bfb4u));
                *out_ebx = ebx;
                *out_eax = eax;
                xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
                t35 = GNString_GetAt(XI_CAST(unsigned char *, arg2), 0x1036bfb4u, ebx);
                xi_st8(XI_PTR(unsigned char *, esi) + (24), (uint8_t)(t35 == 0u));
            }
        }
    }
L_1011143e: ;
E_1011143e:
    *out_ebx = xi_ld32(pnx_sp0 + (-48));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_ebp = xi_ld32(pnx_sp0 + (-52));
    return 0u;
L_101113c8: ;
E_101113c8:
    ebp = ebx;
    goto L_10111301;
L_101113cf: ;
E_101113cf:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x1cu));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-44)));
    t25 = Allocator_Generic(0x1cu, (*out_eax), edx, (uint32_t *)(uintptr_t)(out_edx));
    t26 = (*out_edx);
    if (t25 == 0u) goto L_1011143e;
    eax = t25;
    edx = t26;
    esi = t25;
E_101113e1:
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-52)));
    t27 = (NetCellFont_Copy12(esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), 0u);
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    t28 = (NetCellFont_Copy12(esi + 0xcu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), 0u);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0xcu));
    xi_st8(XI_PTR(unsigned char *, esi) + (24), (uint8_t)(1u));
    t31 = (FDtDataSet_fn_101085e0(0xcu, (*out_eax), ebp, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t32 = (*out_edx);
    if (t31 == 0u)
    {
        edx = t32;
E_10111416:
        eax = 0u;
    }
    else
    {
        eax = t31;
        edx = t32;
E_1011140c:
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(esi));
        xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(0u));
    }
E_10111418:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(ebp));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
    (FDtNode_link_node_after(eax, XI_CAST(uint32_t *, ebp)), 0u);
    t33 = (*out_edx);
    t34 = xi_ld32(pnx_sp0 + (-36));
    xi_st16(XI_PTR(unsigned char *, t34) + (74), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, t34) + (74)) + 1u)));
    eax = t34;
    edx = t33;
    goto L_10111428;
    return eax;
}
