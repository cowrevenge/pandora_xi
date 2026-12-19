/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010fa30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_RecorderAddHandler_1010fa30.h"
#include "Allocator_Generic_10311bfb.h"
#include "FDtDataSet_fn_101085e0_101085e0.h"
#include "NetCellFont_Copy12B_1010fee0.h"
#include "NetCellFont_Copy12_1010e040.h"
#include "NetCellFont_ListInsertBefore_10110040.h"

void NetCellFont_RecorderAddHandler(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg3, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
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
    case 0x1010fa46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-28))); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1010fa46;
    case 0x1010fa53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-28))); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1010fa53;
    case 0x1010fa62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-28))); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1010fa62;
    case 0x1010fa6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-28))); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1010fa6e;
    case 0x1010fa7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-28))); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1010fa7b;
    case 0x1010fa7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-28))); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1010fa7d;
    case 0x1010fa86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-28))); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1010fa86;
    case 0x1010fa90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-28))); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1010fa90;
    case 0x1010fa99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-28))); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1010fa99;
    case 0x1010fa9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-28))); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1010fa9b;
    case 0x1010faa4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-28))); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1010faa4;
    case 0x1010faafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-28))); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1010faaf;
    case 0x1010fab8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-28))); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1010fab8;
    case 0x1010fabau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-28))); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1010faba;
    case 0x1010fac3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-28))); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1010fac3;
    case 0x1010facbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-28))); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1010facb;
    case 0x1010fad4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-28))); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1010fad4;
    case 0x1010fad6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-28))); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1010fad6;
    case 0x1010fadfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1010fadf;
    case 0x1010fb08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-28))); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1010fb08;
    case 0x1010fb17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-28))); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1010fb17;
    case 0x1010fb1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-28))); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1010fb1d;
    case 0x1010fb31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; goto E_1010fb31;
    case 0x1010fb39u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; goto E_1010fb39;
    case 0x1010fb4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1010fb4e;
    case 0x1010fb89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; goto E_1010fb89;
    case 0x1010fb93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010fb93;
    case 0x1010fb95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010fb95;
    case 0x1010fbbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; goto E_1010fbba;
    default: break;
    }
E_1010fa30:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)(self));
    t1 = xi_ld32(self + (16));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebx = t1;
    ebp = arg_0x8;
    loc_10 = t1;
L_1010fa46: ;
E_1010fa46:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
        goto L_1010fb1d;
    }
E_1010fa53:
    t2 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
    t3 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
    arg_0x8 = (uint32_t)(t2);
    if (t3 == 0u)
    {
        eax = t2;
        goto L_1010fb1d;
    }
E_1010fa62:
    eax = arg1;
    esi = 0u;
    edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) - arg1;
    ebx = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
L_1010fa6e: ;
E_1010fa6e:
    if (xi_ld32(XI_PTR(unsigned char *, eax + edi)) > xi_ld32(XI_PTR(unsigned char *, eax) + (0)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax + edi));
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        goto L_1010fb17;
    }
    cf = xi_ld32(XI_PTR(unsigned char *, eax + edi)) < xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_1010fa7b:
    if (cf) goto L_1010fa86;
E_1010fa7d:
    if ((int32_t)(esi + 1u) < 3)
    {
        eax = eax + 4u;
        esi = esi + 1u;
        goto L_1010fa6e;
    }
L_1010fa86: ;
E_1010fa86:
    eax = arg1;
    esi = 0u;
    edi = ebx - arg1;
L_1010fa90: ;
E_1010fa90:
    if (xi_ld32(XI_PTR(unsigned char *, eax + edi)) > xi_ld32(XI_PTR(unsigned char *, eax) + (0))) goto L_1010faa4;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax + edi));
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    cf = xi_ld32(XI_PTR(unsigned char *, eax + edi)) < xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_1010fa99:
    if (cf) goto L_1010fb08;
E_1010fa9b:
    if ((int32_t)(esi + 1u) < 3)
    {
        eax = eax + 4u;
        esi = esi + 1u;
        goto L_1010fa90;
    }
L_1010faa4: ;
E_1010faa4:
    eax = ebp;
    esi = 0u;
    edi = ebx + 0xcu - ebp;
    ebx = ebx + 0xcu;
L_1010faaf: ;
E_1010faaf:
    if (xi_ld32(XI_PTR(unsigned char *, eax + edi)) > xi_ld32(XI_PTR(unsigned char *, eax) + (0)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax + edi));
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        goto L_1010fb17;
    }
    cf = xi_ld32(XI_PTR(unsigned char *, eax + edi)) < xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_1010fab8:
    if (cf) goto L_1010fac3;
E_1010faba:
    if ((int32_t)(esi + 1u) < 3)
    {
        eax = eax + 4u;
        esi = esi + 1u;
        goto L_1010faaf;
    }
L_1010fac3: ;
E_1010fac3:
    eax = ebp;
    esi = 0u;
    edi = ebx - ebp;
L_1010facb: ;
E_1010facb:
    if (xi_ld32(XI_PTR(unsigned char *, eax + edi)) > xi_ld32(XI_PTR(unsigned char *, eax) + (0))) goto L_1010fadf;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax + edi));
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    cf = xi_ld32(XI_PTR(unsigned char *, eax + edi)) < xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_1010fad4:
    if (cf) goto L_1010fb08;
E_1010fad6:
    if ((int32_t)(esi + 1u) < 3)
    {
        eax = eax + 4u;
        esi = esi + 1u;
        goto L_1010facb;
    }
L_1010fadf: ;
E_1010fadf:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, loc_10) + (0))) + (24), (uint32_t)(arg5));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, loc_10) + (0))) + (28), (uint32_t)(arg3));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, loc_10) + (0))) + (32), (uint32_t)(arg4));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1010fb08: ;
E_1010fb08:
    t4 = arg_0x8;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t4));
    ebx = t4;
    loc_10 = t4;
    goto L_1010fa46;
L_1010fb17: ;
E_1010fb17:
    ebx = loc_10;
L_1010fb1d: ;
E_1010fb1d:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x24u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-36)));
    t5 = Allocator_Generic(0x24u, (*out_eax), edx, (uint32_t *)(uintptr_t)(out_edx));
    if (t5 != 0u)
    {
        esi = t5;
E_1010fb31:
        if ((uint32_t)(uintptr_t)(pnx_sp0 + (-24)) == ebp)
        {
            edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
        }
        else
        {
E_1010fb39:
            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-24), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebp) + (0))));
            t6 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t6));
            t7 = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t7));
            edx = t7;
        }
E_1010fb4e:
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
        *out_eax = arg1;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-44)));
        t8 = (NetCellFont_Copy12B((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), arg1), 0u);
        t9 = (*out_edx);
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        t10 = (NetCellFont_Copy12(esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), 0u);
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
        t11 = (NetCellFont_Copy12(esi + 0xcu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), 0u);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0xcu));
        xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(0u));
        t14 = (FDtDataSet_fn_101085e0(0xcu, (*out_eax), ebp, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t15 = (*out_edx);
        if (t14 == 0u)
        {
            edx = t15;
E_1010fb93:
            eax = 0u;
        }
        else
        {
            eax = t14;
            edx = t15;
E_1010fb89:
            xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(esi));
            xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(0u));
        }
E_1010fb95:
        xi_st32(pnx_sp0 + (-48), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
        (NetCellFont_ListInsertBefore(eax, XI_CAST(uint32_t *, ebx)), 0u);
        xi_st16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-28))) + (6), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-28))) + (6)) + 1u)));
        xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(arg5));
        xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(arg3));
        xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(arg4));
    }
E_1010fbba:
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_ebp = xi_ld32(pnx_sp0 + (-36));
    return;
}
