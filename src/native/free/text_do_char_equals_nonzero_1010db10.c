/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010db10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "text_do_char_equals_nonzero_1010db10.h"
#include "FDtHistIter__fixCurrentPos_shared_step_1010d8e0.h"
#include "char_equals_nonzero_1010e680.h"

void text_do_char_equals_nonzero(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[124];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 84;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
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
    case 0x1010db25u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-28))); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1010db25;
    case 0x1010db2au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-28))); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1010db2a;
    case 0x1010db2cu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-28))); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1010db2c;
    case 0x1010db30u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-28))); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1010db30;
    case 0x1010db35u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-28))); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1010db35;
    case 0x1010db37u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-28))); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1010db37;
    case 0x1010db3cu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-28))); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1010db3c;
    case 0x1010db42u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-28))); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1010db42;
    case 0x1010db46u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-28))); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1010db46;
    case 0x1010db4eu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-28))); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1010db4e;
    case 0x1010db50u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-28))); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1010db50;
    case 0x1010db55u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-28))); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1010db55;
    case 0x1010db56u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-28))); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1010db56;
    case 0x1010db5du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-28))); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1010db5d;
    case 0x1010db69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1010db69;
    case 0x1010db73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1010db73;
    case 0x1010db79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1010db79;
    case 0x1010db7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1010db7d;
    case 0x1010db82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1010db82;
    case 0x1010db8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1010db8f;
    case 0x1010db9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1010db9f;
    case 0x1010dba5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1010dba5;
    case 0x1010dbafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1010dbaf;
    case 0x1010dbb7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1010dbb7;
    case 0x1010dbc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1010dbc1;
    case 0x1010dbc4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1010dbc4;
    case 0x1010dbd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1010dbd2;
    case 0x1010dbddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1010dbdd;
    case 0x1010dbe2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1010dbe2;
    case 0x1010dbe4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1010dbe4;
    case 0x1010dbe8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1010dbe8;
    case 0x1010dbedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1010dbed;
    case 0x1010dbefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1010dbef;
    case 0x1010dbf3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1010dbf3;
    case 0x1010dbf9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1010dbf9;
    case 0x1010dbfdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1010dbfd;
    case 0x1010dc05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1010dc05;
    case 0x1010dc07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1010dc07;
    case 0x1010dc0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1010dc0c;
    case 0x1010dc0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1010dc0d;
    case 0x1010dc14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1010dc14;
    case 0x1010dc20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1010dc20;
    case 0x1010dc2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1010dc2a;
    case 0x1010dc30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1010dc30;
    case 0x1010dc40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1010dc40;
    case 0x1010dc45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1010dc45;
    case 0x1010dc52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1010dc52;
    case 0x1010dc62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1010dc62;
    case 0x1010dc68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1010dc68;
    case 0x1010dc72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1010dc72;
    case 0x1010dc7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1010dc7a;
    case 0x1010dc84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1010dc84;
    case 0x1010dc87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1010dc87;
    case 0x1010dc95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1010dc95;
    default: break;
    }
E_1010db10:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)(self));
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (4));
E_1010db2a:
        esi = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (4));
E_1010db25:
        esi = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    }
E_1010db2c:
    if (esi != 0u)
    {
E_1010db30:
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != 0u)
        {
E_1010db35:
            ecx = 0u;
L_1010db37: ;
E_1010db37:
            if ((int32_t)ecx >= 1) goto L_1010db5d;
E_1010db3c:
            if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                goto L_1010db56;
            }
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
L_1010db42: ;
E_1010db42:
            if ((uint8_t)eax == 0x2eu) goto L_1010db50;
E_1010db46:
            if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) != 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
                esi = esi + 1u;
                goto L_1010db42;
            }
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
            esi = esi + 1u;
E_1010db4e:
L_1010db56: ;
E_1010db56:
            if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                ecx = ecx + 1u;
                goto L_1010db37;
            }
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        }
    }
L_1010db5d: ;
E_1010db5d:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(3u));
    edx = in_edx;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    loc_24 = in_ebx;
    loc_28 = in_esi;
    loc_2c = in_edi;
    loc_1c = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    loc_20 = 3u;
L_1010db69: ;
E_1010db69:
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
    if (esi != 0u)
    {
E_1010db73:
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
E_1010db79:
            if ((uint8_t)eax != 0x2eu)
            {
E_1010db7d:
                ebx = 5u;
L_1010db82: ;
E_1010db82:
                t1 = xi_ld32(XI_PTR(unsigned char *, edi) + (0)) << 6u;
                xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t1));
                if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u)
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                    edx = t1;
                }
                else
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                    edx = t1;
E_1010db8f:
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x2eu));
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (-56), xi_ld32(pnx_sp0 + (-44)));
                    t2 = char_equals_nonzero(eax, (uint32_t)(uint8_t)(0x2eu));
                    t3 = (*out_edx);
                    if ((uint8_t)t2 != 0u)
                    {
                        eax = t2;
                        edx = t3;
                        loc_24 = xi_ld32(pnx_sp0 + (-36));
                        loc_28 = xi_ld32(pnx_sp0 + (-40));
                        loc_2c = xi_ld32(pnx_sp0 + (-44));
                        loc_1c = xi_ld32(pnx_sp0 + (-28));
                        loc_20 = xi_ld32(pnx_sp0 + (-32));
                    }
                    else
                    {
                        eax = t2;
                        edx = t3;
E_1010db9f:
                        if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) <= 0x60u)
                        {
                            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
E_1010dbaf:
                            eax = (uint8_t)eax - 0x20u;
                        }
                        else
                        {
                            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
E_1010dba5:
                            eax = (uint8_t)eax - 0x40u;
                        }
E_1010dbb7:
                        t4 = xi_ld32(XI_PTR(unsigned char *, edi) + (0)) | (eax & 0x3fu);
                        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t4));
                        eax = eax & 0x3fu;
                        esi = esi + 1u;
                        loc_24 = xi_ld32(pnx_sp0 + (-36));
                        loc_28 = xi_ld32(pnx_sp0 + (-40));
                        loc_2c = xi_ld32(pnx_sp0 + (-44));
                        loc_1c = xi_ld32(pnx_sp0 + (-28));
                        loc_20 = xi_ld32(pnx_sp0 + (-32));
                    }
                }
E_1010dbc1:
                if (ebx != 1u)
                {
                    ebx = ebx - 1u;
                    goto L_1010db82;
                }
            }
        }
    }
E_1010dbc4:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20 - 1u));
    if (loc_20 != 1u)
    {
        eax = loc_20 - 1u;
        edi = edi + 4u;
        loc_20 = loc_20 - 1u;
        goto L_1010db69;
    }
E_1010dbd2:
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (4));
E_1010dbe2:
        esi = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (4));
E_1010dbdd:
        esi = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    }
E_1010dbe4:
    if (esi != 0u)
    {
E_1010dbe8:
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != 0u)
        {
E_1010dbed:
            ecx = 0u;
L_1010dbef: ;
E_1010dbef:
            if ((int32_t)ecx >= 0) goto L_1010dc14;
E_1010dbf3:
            if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                goto L_1010dc0d;
            }
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
L_1010dbf9: ;
E_1010dbf9:
            if ((uint8_t)eax == 0x2eu) goto L_1010dc07;
E_1010dbfd:
            if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) != 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
                esi = esi + 1u;
                goto L_1010dbf9;
            }
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
            esi = esi + 1u;
E_1010dc05:
L_1010dc0d: ;
E_1010dc0d:
            if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                ecx = ecx + 1u;
                goto L_1010dbef;
            }
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        }
    }
L_1010dc14: ;
E_1010dc14:
    arg_0x4 = (uint32_t)(3u);
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
L_1010dc20: ;
E_1010dc20:
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
    if (esi != 0u)
    {
E_1010dc2a:
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
E_1010dc30:
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0x2eu));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
            t5 = char_equals_nonzero(eax, (uint32_t)(uint8_t)(0x2eu));
            t6 = (*out_edx);
            if ((uint8_t)t5 != 0u)
            {
                edx = t6;
                loc_24 = xi_ld32(pnx_sp0 + (-36));
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
            }
            else
            {
                eax = t5;
E_1010dc40:
                ebx = 5u;
L_1010dc45: ;
E_1010dc45:
                t7 = xi_ld32(XI_PTR(unsigned char *, edi) + (0)) << 6u;
                xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t7));
                if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u)
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                    edx = t7;
                }
                else
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                    edx = t7;
E_1010dc52:
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x2eu));
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
                    t8 = char_equals_nonzero(eax, (uint32_t)(uint8_t)(0x2eu));
                    t9 = (*out_edx);
                    if ((uint8_t)t8 != 0u)
                    {
                        eax = t8;
                        edx = t9;
                    }
                    else
                    {
                        eax = t8;
                        edx = t9;
E_1010dc62:
                        if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) <= 0x60u)
                        {
                            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
E_1010dc72:
                            eax = (uint8_t)eax - 0x20u;
                        }
                        else
                        {
                            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
E_1010dc68:
                            eax = (uint8_t)eax - 0x40u;
                        }
E_1010dc7a:
                        t10 = xi_ld32(XI_PTR(unsigned char *, edi) + (0)) | (eax & 0x3fu);
                        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t10));
                        eax = eax & 0x3fu;
                        esi = esi + 1u;
                    }
                }
E_1010dc84:
                if (ebx != 1u)
                {
                    ebx = ebx - 1u;
                    goto L_1010dc45;
                }
                loc_24 = xi_ld32(pnx_sp0 + (-36));
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
            }
        }
    }
E_1010dc87:
    t11 = arg_0x4 - 1u;
    t12 = arg_0x4;
    arg_0x4 = (uint32_t)(t11);
    if (t12 != 1u)
    {
        eax = t11;
        edi = edi + 4u;
        goto L_1010dc20;
    }
E_1010dc95:
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t13 = FDtHistIter__fixCurrentPos_shared_step(XI_CAST(unsigned char *, loc_1c), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)));
    t14 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_edx = t14;
    return;
L_1010db50: ;
E_1010db50:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
E_1010db55:
        esi = esi + 1u;
    }
    goto L_1010db56;
L_1010dc07: ;
E_1010dc07:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
E_1010dc0c:
        esi = esi + 1u;
    }
    goto L_1010dc0d;
}
