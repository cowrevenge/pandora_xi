/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006a630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_do_CreateVertexBuffer_1006a630.h"
#include "Gfx_forward_indirect_shared_step_1006a9d0.h"
#include "Mem_AllocObject_10028640.h"

uint32_t Gfx_do_CreateVertexBuffer(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x40u;
double d10;
    double d30;
    double d31;
    double d5;
    double d53;
    double d54;
    double d6;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    double loc_10_f;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    double loc_4_f;
    uint32_t loc_8;
    uint32_t t1;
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
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t7;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x1006a686u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1006a686;
    case 0x1006a68cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1006a68c;
    case 0x1006a699u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1006a699;
    case 0x1006a69fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1006a69f;
    case 0x1006a6aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1006a6ae;
    case 0x1006a6b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1006a6b4;
    case 0x1006a6c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1006a6c2;
    case 0x1006a6c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1006a6c9;
    case 0x1006a6d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1006a6d3;
    case 0x1006a6d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1006a6d8;
    case 0x1006a6e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1006a6e6;
    case 0x1006a714u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1006a714;
    case 0x1006a72eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1006a72e;
    case 0x1006a735u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1006a735;
    case 0x1006a751u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1006a751;
    case 0x1006a77fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1006a77f;
    case 0x1006a7aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1006a7aa;
    case 0x1006a7beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1006a7be;
    case 0x1006a7c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1006a7c2;
    case 0x1006a878u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1006a878;
    case 0x1006a880u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1006a880;
    case 0x1006a892u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1006a892;
    case 0x1006a89fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1006a89f;
    case 0x1006a8adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1006a8ad;
    case 0x1006a8dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1006a8dc;
    case 0x1006a8e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1006a8e4;
    case 0x1006a99au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1006a99a;
    case 0x1006a9b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1006a9b2;
    case 0x1006a9b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1006a9b4;
    case 0x1006a9beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1006a9be;
    default: break;
    }
E_1006a630:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)(self));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
    (Gfx_forward_indirect_shared_step((unsigned char *)(uintptr_t)(uintptr_t)(self), in_edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x47c35000u));
    t1 = arg_0x4;
    xi_st32(self + (28), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x47c35000u));
    t2 = xi_ld32(XI_PTR(unsigned char *, t1) + (16));
    t3 = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
    t4 = xi_ld32(XI_PTR(unsigned char *, t1) + (4));
    d5 = (double)(XI_GLOBAL(float, 0x1032c0fcu));
    xi_st32(self + (16), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xc7c35000u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, t1) + (0)) <= 0)
    {
        ecx = t1;
        edx = t2;
        ebx = t1 + t3 * 0xcu + 0x14u;
        esi = t1 + 0x14u;
        edi = t1 + t3 * 0xcu + t4 * 0x10u + 0x14u;
        loc_14 = 0x47c35000u;
        loc_18 = 0x47c35000u;
        loc_10 = 0xc7c35000u;
        x0 = d5;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
        ecx = t1;
        ebx = t1 + t3 * 0xcu + 0x14u;
        esi = t1 + 0x14u;
        edi = t1 + t3 * 0xcu + t4 * 0x10u + 0x14u;
        x0 = d5;
E_1006a686:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
        edx = esi;
        loc_14 = 0x47c35000u;
        loc_18 = 0x47c35000u;
        loc_10 = 0xc7c35000u;
        loc_8 = eax;
L_1006a68c: ;
E_1006a68c:
        if (!((double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)) < cow_bits2f(loc_18)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)), cow_bits2f(loc_18), (*pnx_top), 1u, in_fswx);
        }
        else
        {
E_1006a699:
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-24), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edx) + (0))));
            eax = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
            loc_18 = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
        }
E_1006a69f:
        if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)), cow_bits2f(loc_10), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0)), cow_bits2f(loc_10), (*pnx_top), 1u, in_fswx) & 0x4100u;
        }
        else
        {
E_1006a6ae:
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edx) + (0))));
            eax = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
            loc_10 = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
        }
E_1006a6b4:
        d6 = (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (4));
        if (!(d6 < cow_bits2f(loc_14)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d6, cow_bits2f(loc_14), (*pnx_top), 1u, in_fswx);
        }
        else
        {
E_1006a6c2:
            t7 = xi_ld32(XI_PTR(unsigned char *, edx) + (4));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t7));
            eax = t7;
            loc_14 = t7;
        }
E_1006a6c9:
        d8 = (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (4));
        if (x0 < d8)
        {
E_1006a6d3:
            x0 = (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (4));
        }
E_1006a6d8:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 - 1u));
        if (loc_8 != 1u)
        {
            eax = loc_8 - 1u;
            edx = edx + 0xcu;
            loc_8 = loc_8 - 1u;
            goto L_1006a68c;
        }
        edx = edx + 0xcu;
    }
E_1006a6e6:
    xi_st32(self + (32), (uint32_t)(0x152u));
    d9 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, cow_bits2f(loc_10) - cow_bits2f(loc_18)));
    xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)d9));
    d10 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / xi_fr(pnx_fcw, x0 - cow_bits2f(loc_14)));
    xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)d10));
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (16)) == 0u)
    {
        loc_10_f = (double)(float)d9;
        loc_4_f = (double)(float)d10;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (16));
        loc_10_f = (double)(float)d9;
        loc_4_f = (double)(float)d10;
E_1006a714:
        xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0x152u));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
        t11 = pnx_gcall_at(pnx_esp, 0x1006a020u, 0x0u, 0u, 0u, 0u, 4u, 0x152u, (uint32_t)(uintptr_t)(eax), 0u, 1u);
        t12 = (*out_edx);
        t13 = arg_0x4;
        xi_st32(self + (4), (uint32_t)(t11));
        ecx = t13;
        edx = t12;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_10_f = (double)xi_ldf32(pnx_sp0 + (-16));
        loc_4_f = (double)xi_ldf32(pnx_sp0 + (-4));
    }
E_1006a72e:
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (12)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (12));
E_1006a735:
        xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(eax * 3u));
        t14 = xi_ld32(self + (32));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t14));
        *out_eax = eax;
        *out_edx = t14;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
        t15 = pnx_gcall_at(pnx_esp, 0x1006a020u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)(eax * 3u), 0u, 1u);
        t16 = (*out_edx);
        t17 = arg_0x4;
        xi_st32(self + (8), (uint32_t)(t15));
        ecx = t17;
        edx = t16;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_10_f = (double)xi_ldf32(pnx_sp0 + (-16));
        loc_4_f = (double)xi_ldf32(pnx_sp0 + (-4));
    }
E_1006a751:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(4u));
    t18 = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
    xi_st32(self + (12), (uint32_t)(t18));
    t19 = xi_ld32(XI_PTR(unsigned char *, ecx) + (8)) * 2u;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t19));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
    t20 = Mem_AllocObject(XI_CAST(unsigned char *, t19), t19, 4u, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t21 = arg_0x4;
    xi_st32(self + (24), (uint32_t)(t20));
    t22 = xi_ld32(XI_PTR(unsigned char *, t21) + (12));
    xi_st32(self + (20), (uint32_t)(t22));
    if (xi_ld32(XI_PTR(unsigned char *, t21) + (16)) == 0u)
    {
        ecx = t21;
        edx = t22;
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t21) + (16));
E_1006a77f:
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
        t23 = xi_ld32(self + (4));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t23));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0))) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0)))), (uint32_t)(uintptr_t)(t23), 0u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))), 0u);
        t24 = arg_0x4;
        arg_0x8 = (uint32_t)(0u);
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, t24) + (8)) <= 0)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, t24) + (8));
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            goto L_1006a892;
        }
        ecx = 0u;
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
L_1006a7aa: ;
E_1006a7aa:
        t25 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        xi_st16(XI_PTR(unsigned char *, ecx * 2u + xi_ld32(XI_PTR(unsigned char *, ebp) + (24))), (uint16_t)((uint16_t)t25));
        if ((int32_t)t25 <= 0)
        {
            edi = edi + 4u;
        }
        else
        {
            eax = t25;
            edi = edi + 4u;
E_1006a7be:
            xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
            loc_8 = eax;
L_1006a7c2: ;
E_1006a7c2:
            t26 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld16(XI_PTR(unsigned char *, edi) + (0)) * 0xcu));
            t27 = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
            xi_st32(XI_PTR(unsigned char *, loc_1c) + (0), (uint32_t)(t26));
            t28 = xi_ld32(XI_PTR(unsigned char *, esi + t27 * 0xcu + 4u));
            xi_st32(XI_PTR(unsigned char *, loc_1c) + (4), (uint32_t)(t28));
            t29 = xi_ld32(XI_PTR(unsigned char *, esi + t27 * 0xcu + 8u));
            xi_st32(XI_PTR(unsigned char *, loc_1c) + (8), (uint32_t)(t29));
            d30 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + t27 * 0xcu)) - (double)xi_ldf32(pnx_sp0 + (-24))) * (double)xi_ldf32(pnx_sp0 + (-16)));
            xi_stf32(XI_PTR(unsigned char *, loc_1c) + (28), (float)((float)d30));
            d31 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + t27 * 0xcu + 4u)) - (double)xi_ldf32(pnx_sp0 + (-20))) * (double)xi_ldf32(pnx_sp0 + (-4)));
            xi_stf32(XI_PTR(unsigned char *, loc_1c) + (32), (float)((float)d31));
            t32 = xi_ld32(XI_PTR(unsigned char *, ebx + xi_ld16(XI_PTR(unsigned char *, edi) + (2)) * 0x10u));
            t33 = xi_ld16(XI_PTR(unsigned char *, edi) + (2));
            xi_st32(XI_PTR(unsigned char *, loc_1c) + (12), (uint32_t)(t32));
            t34 = xi_ld32(XI_PTR(unsigned char *, ebx + t33 * 0x10u + 4u));
            xi_st32(XI_PTR(unsigned char *, loc_1c) + (16), (uint32_t)(t34));
            t35 = xi_ld32(XI_PTR(unsigned char *, ebx + t33 * 0x10u + 8u));
            xi_st32(XI_PTR(unsigned char *, loc_1c) + (20), (uint32_t)(t35));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(loc_1c + 0xcu));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (164))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(loc_1c + 0xcu));
            t36 = xi_ld32(XI_PTR(unsigned char *, ebx + t33 * 0x10u + 0xcu));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-28))) + (24), (uint32_t)(t36));
            t37 = xi_ld32(pnx_sp0 + (-28)) + 0x24u;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t37));
            t38 = xi_ld32(pnx_sp0 + (-8)) - 1u;
            t39 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t38));
            if (t39 != 1u)
            {
                edi = edi + 4u;
                loc_8 = t38;
                loc_1c = t37;
                goto L_1006a7c2;
            }
            edi = edi + 4u;
            loc_1c = t37;
E_1006a878:
            ecx = arg_0x8;
            ebp = xi_ld32(pnx_sp0 + (-12));
        }
E_1006a880:
        t40 = arg_0x4;
        arg_0x8 = (uint32_t)(ecx + 1u);
        if ((int32_t)(ecx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, t40) + (8)))
        {
            ecx = ecx + 1u;
            goto L_1006a7aa;
        }
        edx = t40;
L_1006a892: ;
E_1006a892:
        t41 = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t41));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t41) + (0))) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t41) + (0))), (uint32_t)(uintptr_t)(t41));
        t42 = (*out_edx);
        ecx = arg_0x4;
        edx = t42;
    }
E_1006a89f:
    t43 = xi_ld32(XI_PTR(unsigned char *, ecx) + (12));
    t44 = xi_ld32(XI_PTR(unsigned char *, ecx) + (12));
    xi_st32(XI_PTR(unsigned char *, ebp) + (20), (uint32_t)(t43));
    if (t44 == 0u)
    {
        eax = t43;
    }
    else
    {
E_1006a8ad:
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
        t45 = xi_ld32(XI_PTR(unsigned char *, ecx) + (12)) * 3u;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t45));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
        t46 = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t46));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (8))) + (0))) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t45), (uint32_t)(uintptr_t)(t46), 0u, (uint32_t)(uintptr_t)(t45), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))), 0u);
        t47 = (*out_ecx);
        t48 = xi_ld32(XI_PTR(unsigned char *, ebp) + (20));
        arg_0x8 = (uint32_t)(0u);
        if ((int32_t)t48 <= 0)
        {
            eax = t48;
            ecx = t47;
            goto L_1006a9b4;
        }
        loc_1c = xi_ld32(pnx_sp0 + (-28));
L_1006a8dc: ;
E_1006a8dc:
        arg_0x4 = (uint32_t)(3u);
L_1006a8e4: ;
E_1006a8e4:
        t49 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld16(XI_PTR(unsigned char *, edi) + (0)) * 0xcu));
        t50 = xi_ld16(XI_PTR(unsigned char *, edi) + (0));
        xi_st32(XI_PTR(unsigned char *, loc_1c) + (0), (uint32_t)(t49));
        t51 = xi_ld32(XI_PTR(unsigned char *, esi + t50 * 0xcu + 4u));
        xi_st32(XI_PTR(unsigned char *, loc_1c) + (4), (uint32_t)(t51));
        t52 = xi_ld32(XI_PTR(unsigned char *, esi + t50 * 0xcu + 8u));
        xi_st32(XI_PTR(unsigned char *, loc_1c) + (8), (uint32_t)(t52));
        d53 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + t50 * 0xcu)) - (double)xi_ldf32(pnx_sp0 + (-24))) * (double)xi_ldf32(pnx_sp0 + (-16)));
        xi_stf32(XI_PTR(unsigned char *, loc_1c) + (28), (float)((float)d53));
        d54 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + t50 * 0xcu + 4u)) - (double)xi_ldf32(pnx_sp0 + (-20))) * (double)xi_ldf32(pnx_sp0 + (-4)));
        xi_stf32(XI_PTR(unsigned char *, loc_1c) + (32), (float)((float)d54));
        t55 = xi_ld32(XI_PTR(unsigned char *, ebx + xi_ld16(XI_PTR(unsigned char *, edi) + (2)) * 0x10u));
        t56 = xi_ld16(XI_PTR(unsigned char *, edi) + (2));
        xi_st32(XI_PTR(unsigned char *, loc_1c) + (12), (uint32_t)(t55));
        t57 = xi_ld32(XI_PTR(unsigned char *, ebx + t56 * 0x10u + 4u));
        xi_st32(XI_PTR(unsigned char *, loc_1c) + (16), (uint32_t)(t57));
        t58 = xi_ld32(XI_PTR(unsigned char *, ebx + t56 * 0x10u + 8u));
        xi_st32(XI_PTR(unsigned char *, loc_1c) + (20), (uint32_t)(t58));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(loc_1c + 0xcu));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (164))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(loc_1c + 0xcu));
        t59 = xi_ld32(XI_PTR(unsigned char *, ebx + t56 * 0x10u + 0xcu));
        t60 = arg_0x4;
        xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-28))) + (24), (uint32_t)(t59));
        t61 = xi_ld32(pnx_sp0 + (-28)) + 0x24u;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t61));
        arg_0x4 = (uint32_t)(t60 - 1u);
        if (t60 != 1u)
        {
            edi = edi + 4u;
            loc_1c = t61;
            goto L_1006a8e4;
        }
        edi = edi + 4u;
        loc_1c = t61;
E_1006a99a:
        t62 = arg_0x8 + 1u;
        t63 = xi_ld32(pnx_sp0 + (-12));
        t64 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-12))) + (20));
        arg_0x8 = (uint32_t)(t62);
        if ((int32_t)t62 < (int32_t)t64) goto L_1006a8dc;
        eax = t62;
        ecx = t63;
E_1006a9b2:
        ebp = ecx;
L_1006a9b4: ;
E_1006a9b4:
        t65 = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t65));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t65) + (0));
        t66 = xi_ld32(XI_PTR(unsigned char *, t65) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
        t67 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t66) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t65));
        t68 = (*out_edx);
        eax = t67;
        edx = t68;
    }
E_1006a9be:
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_ebp = xi_ld32(pnx_sp0 + (-36));
    *out_edx = edx;
    return eax;
}
