/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c5728.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_handle_tRNS_102c5728.h"
#include "png_crc_finish_102c45b9.h"
#include "png_crc_read_102c4595.h"
#include "png_error_102bc97e.h"
#include "png_get_uint_16_102c4582.h"
#include "png_set_tRNS_102c88a1.h"
#include "png_warning_102bca0a.h"

void png_handle_tRNS(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[376];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 336;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_11c;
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
    case 0x102c5741u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-280)); in_esi = xi_ld32(pnx_sp0 + (-276)); in_ebx = xi_ld32(pnx_sp0 + (-272)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-280)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_102c5741;
    case 0x102c574eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_11c = xi_ld32(pnx_sp0 + (-284)); in_edi = xi_ld32(pnx_sp0 + (-280)); in_esi = xi_ld32(pnx_sp0 + (-276)); in_ebx = xi_ld32(pnx_sp0 + (-272)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-280)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_102c574e;
    case 0x102c575cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_11c = xi_ld32(pnx_sp0 + (-284)); in_edi = xi_ld32(pnx_sp0 + (-280)); in_esi = xi_ld32(pnx_sp0 + (-276)); in_ebx = xi_ld32(pnx_sp0 + (-272)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-280)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_102c575c;
    case 0x102c5765u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_11c = xi_ld32(pnx_sp0 + (-284)); in_edi = xi_ld32(pnx_sp0 + (-280)); in_esi = xi_ld32(pnx_sp0 + (-276)); in_ebx = xi_ld32(pnx_sp0 + (-272)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-280)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_102c5765;
    case 0x102c5774u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-280)); in_esi = xi_ld32(pnx_sp0 + (-276)); in_ebx = xi_ld32(pnx_sp0 + (-272)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-280)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_102c5774;
    case 0x102c5778u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-280)); in_esi = xi_ld32(pnx_sp0 + (-276)); in_ebx = xi_ld32(pnx_sp0 + (-272)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-280)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_102c5778;
    case 0x102c5782u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-280)); in_esi = xi_ld32(pnx_sp0 + (-276)); in_ebx = xi_ld32(pnx_sp0 + (-272)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-280)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_102c5782;
    case 0x102c5786u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-280)); in_esi = xi_ld32(pnx_sp0 + (-276)); in_ebx = xi_ld32(pnx_sp0 + (-272)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-280)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_102c5786;
    case 0x102c578cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-280)); in_esi = xi_ld32(pnx_sp0 + (-276)); in_ebx = xi_ld32(pnx_sp0 + (-272)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-280)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_102c578c;
    case 0x102c5796u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_11c = xi_ld32(pnx_sp0 + (-284)); in_edi = xi_ld32(pnx_sp0 + (-280)); in_esi = xi_ld32(pnx_sp0 + (-276)); in_ebx = xi_ld32(pnx_sp0 + (-272)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-280)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_102c5796;
    case 0x102c57a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_11c = xi_ld32(pnx_sp0 + (-284)); in_edi = xi_ld32(pnx_sp0 + (-280)); in_esi = xi_ld32(pnx_sp0 + (-276)); in_ebx = xi_ld32(pnx_sp0 + (-272)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-280)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_102c57a1;
    case 0x102c57b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_11c = xi_ld32(pnx_sp0 + (-284)); in_edi = xi_ld32(pnx_sp0 + (-280)); in_esi = xi_ld32(pnx_sp0 + (-276)); in_ebx = xi_ld32(pnx_sp0 + (-272)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-280)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_102c57b2;
    case 0x102c57b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_11c = xi_ld32(pnx_sp0 + (-284)); in_edi = xi_ld32(pnx_sp0 + (-280)); in_esi = xi_ld32(pnx_sp0 + (-276)); in_ebx = xi_ld32(pnx_sp0 + (-272)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-280)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_102c57b6;
    case 0x102c57c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_11c = xi_ld32(pnx_sp0 + (-284)); in_edi = xi_ld32(pnx_sp0 + (-280)); in_esi = xi_ld32(pnx_sp0 + (-276)); in_ebx = xi_ld32(pnx_sp0 + (-272)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-280)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_102c57c7;
    case 0x102c57e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_11c = xi_ld32(pnx_sp0 + (-284)); in_edi = xi_ld32(pnx_sp0 + (-280)); in_esi = xi_ld32(pnx_sp0 + (-276)); in_ebx = xi_ld32(pnx_sp0 + (-272)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-280)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_102c57e4;
    case 0x102c57e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_11c = xi_ld32(pnx_sp0 + (-284)); in_edi = xi_ld32(pnx_sp0 + (-280)); in_esi = xi_ld32(pnx_sp0 + (-276)); in_ebx = xi_ld32(pnx_sp0 + (-272)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-280)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_102c57e8;
    case 0x102c57eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_11c = xi_ld32(pnx_sp0 + (-284)); in_edi = xi_ld32(pnx_sp0 + (-280)); in_esi = xi_ld32(pnx_sp0 + (-276)); in_ebx = xi_ld32(pnx_sp0 + (-272)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-280)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_102c57ee;
    case 0x102c5838u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_11c = xi_ld32(pnx_sp0 + (-284)); in_edi = xi_ld32(pnx_sp0 + (-280)); in_esi = xi_ld32(pnx_sp0 + (-276)); in_ebx = xi_ld32(pnx_sp0 + (-272)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-280)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_102c5838;
    case 0x102c583cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_11c = xi_ld32(pnx_sp0 + (-284)); in_edi = xi_ld32(pnx_sp0 + (-280)); in_esi = xi_ld32(pnx_sp0 + (-276)); in_ebx = xi_ld32(pnx_sp0 + (-272)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-280)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_102c583c;
    case 0x102c5842u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_11c = xi_ld32(pnx_sp0 + (-284)); in_edi = xi_ld32(pnx_sp0 + (-280)); in_esi = xi_ld32(pnx_sp0 + (-276)); in_ebx = xi_ld32(pnx_sp0 + (-272)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-280)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_102c5842;
    case 0x102c5849u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_11c = xi_ld32(pnx_sp0 + (-284)); in_edi = xi_ld32(pnx_sp0 + (-280)); in_esi = xi_ld32(pnx_sp0 + (-276)); in_ebx = xi_ld32(pnx_sp0 + (-272)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-280)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_102c5849;
    case 0x102c5871u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_102c5871;
    case 0x102c587fu: eax = (*out_eax); edx = (*out_edx); loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_102c587f;
    case 0x102c58a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_11c = xi_ld32(pnx_sp0 + (-284)); in_edi = xi_ld32(pnx_sp0 + (-280)); in_esi = xi_ld32(pnx_sp0 + (-276)); in_ebx = xi_ld32(pnx_sp0 + (-272)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-280)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_102c58a1;
    case 0x102c58a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_11c = xi_ld32(pnx_sp0 + (-284)); in_edi = xi_ld32(pnx_sp0 + (-280)); in_esi = xi_ld32(pnx_sp0 + (-276)); in_ebx = xi_ld32(pnx_sp0 + (-272)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-280)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_102c58a6;
    case 0x102c58afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_102c58af;
    case 0x102c58b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_102c58b8;
    default: break;
    }
E_102c5728:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (104)) & 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (104));
        goto L_102c5774;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (104));
E_102c5741:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x103c8ec8u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(arg1));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (-308), xi_ld32(pnx_sp0 + (-272)));
    t1 = (png_error(0u, arg1, 0x103c8ec8u, in_ebp, in_ebx, (*out_ecx), in_edi, in_edx, in_esi, in_ebx, in_edi, in_edx, in_esi, arg1, 0x103c8ec8u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    eax = t1;
    ecx = 0x103c8ec8u;
    edx = t2;
L_102c574e: ;
E_102c574e:
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (294)) != 3u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (294));
        goto L_102c57e4;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (294));
E_102c575c:
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (104)) & 2u) != 0u) goto L_102c5796;
E_102c5765:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x103c8eacu));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-280)));
    t3 = (png_warning(0u, arg1, 0x103c8eacu, eax, in_esi, in_esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t4 = (*out_edx);
    eax = t3;
    ecx = 0x103c8eacu;
    edx = t4;
L_102c57b2: ;
E_102c57b2:
    if (arg3 != 0u) goto L_102c57c7;
E_102c57b6:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x103c8e48u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (280), xi_ld32(pnx_sp0 + (-280)));
    t8 = (png_warning(0u, arg1, 0x103c8e48u, eax, in_esi, in_esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    xi_st32(pnx_sp0 + (-292), (uint32_t)(arg3));
    eax = t8;
    ecx = t9;
    edx = t10;
    loc_11c = 0x103c8e48u;
L_102c58af: ;
E_102c58af:
    xi_st32(pnx_sp0 + (-296), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (280), xi_ld32(pnx_sp0 + (-276)));
    png_crc_finish(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, arg3, (*out_eax), in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
L_102c58b8: ;
E_102c58b8:
    *out_ebx = xi_ld32(pnx_sp0 + (-272));
    *out_esi = xi_ld32(pnx_sp0 + (-276));
    *out_edi = xi_ld32(pnx_sp0 + (-280));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
L_102c5774: ;
E_102c5774:
    if ((eax & 4u) == 0u) goto L_102c5782;
E_102c5778:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x103c8e94u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    loc_11c = 0x103c8e94u;
L_102c58a6: ;
E_102c58a6:
    xi_st32(pnx_sp0 + (-288), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (276), xi_ld32(pnx_sp0 + (-280)));
    t33 = (png_warning(0u, arg1, loc_11c, eax, in_esi, in_esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t34 = (*out_ecx);
    t35 = (*out_edx);
    xi_st32(pnx_sp0 + (-292), (uint32_t)(arg3));
    eax = t33;
    ecx = t34;
    edx = t35;
    loc_11c = xi_ld32(pnx_sp0 + (-284));
    goto L_102c58af;
L_102c5782: ;
E_102c5782:
    if (arg2 == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_102c574e;
    }
E_102c5786:
    if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (8)) & 0x10u) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_102c574e;
    }
E_102c578c:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x103c8e7cu));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    loc_11c = 0x103c8e7cu;
    goto L_102c58a6;
L_102c5796: ;
E_102c5796:
    if (arg3 <= xi_ld16(XI_PTR(unsigned char *, arg1) + (280)))
    {
        eax = xi_ld16(XI_PTR(unsigned char *, arg1) + (280));
        goto L_102c57b2;
    }
    eax = xi_ld16(XI_PTR(unsigned char *, arg1) + (280));
E_102c57a1:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x103c8e60u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (280), xi_ld32(pnx_sp0 + (-280)));
    t5 = (png_warning(0u, arg1, 0x103c8e60u, eax, in_esi, in_esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-292), (uint32_t)(arg3));
    eax = t5;
    ecx = t6;
    edx = t7;
    loc_11c = 0x103c8e60u;
    goto L_102c58af;
L_102c57c7: ;
E_102c57c7:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268))));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(arg1));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (280), xi_ld32(pnx_sp0 + (-272)));
    t11 = (png_crc_read(arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268)), arg3, (*out_eax), (*out_ecx), edx), 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, arg1) + (282), (uint16_t)((uint16_t)arg3));
    eax = t11;
    ecx = t12;
    edx = t13;
L_102c5871: ;
E_102c5871:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(arg1));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-268)));
    t30 = png_crc_finish(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, 0u, (*out_eax), in_ebx, in_edi, edx, in_esi, in_ebx, in_edi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t31 = (*out_edx);
    if (t30 == 0u)
    {
        edx = t31;
E_102c587f:
        xi_st32(pnx_sp0 + (-284), (uint32_t)(arg1 + 0x18cu));
        t32 = xi_ld16(XI_PTR(unsigned char *, arg1) + (282));
        xi_st32(pnx_sp0 + (-288), (uint32_t)(t32));
        xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268))));
        xi_st32(pnx_sp0 + (-296), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-300), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-280)));
        (png_set_tRNS(XI_CAST(unsigned char *, 0u), arg1, arg2, (uint32_t)(uintptr_t)(pnx_sp0 + (-268)), t32, arg1 + 0x18cu, 0u, 0u, edx, 0u, t32, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
    goto L_102c58b8;
L_102c57e4: ;
E_102c57e4:
    if ((uint8_t)eax != 2u) goto L_102c5838;
E_102c57e8:
    if (arg3 != 6u) goto L_102c5842;
E_102c57ee:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(arg1));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (280), xi_ld32(pnx_sp0 + (-272)));
    (png_crc_read(arg1, (uint32_t)(uintptr_t)(pnx_sp0 + (-12)), 6u, (*out_eax), (*out_ecx), edx), 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, arg1) + (282), (uint16_t)(1u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_ecx = t14;
    *out_edx = t15;
    xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-292)));
    t16 = png_get_uint_16((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), (*out_edx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, arg1) + (398), (uint16_t)((uint16_t)t16));
    xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-10))));
    *out_ecx = t17;
    *out_edx = t18;
    xi_st32(pnx_sp0 + (292), xi_ld32(pnx_sp0 + (-296)));
    t19 = png_get_uint_16((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-10)), (*out_edx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-10)));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, arg1) + (400), (uint16_t)((uint16_t)t19));
    xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_ecx = t20;
    *out_edx = t21;
    xi_st32(pnx_sp0 + (296), xi_ld32(pnx_sp0 + (-300)));
    t22 = png_get_uint_16((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (*out_edx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, arg1) + (402), (uint16_t)((uint16_t)t22));
    eax = t22;
    ecx = t23;
    edx = t24;
    goto L_102c5871;
L_102c5838: ;
E_102c5838:
    if ((uint8_t)eax != 0u) goto L_102c58a1;
E_102c583c:
    if (arg3 == 2u) goto L_102c5849;
L_102c5842: ;
E_102c5842:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x103c8e60u));
    loc_11c = 0x103c8e60u;
    goto L_102c58a6;
L_102c5849: ;
E_102c5849:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(arg1));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-272)));
    (png_crc_read(arg1, (uint32_t)(uintptr_t)(pnx_sp0 + (-12)), 2u, (*out_eax), (*out_ecx), edx), 0u);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, arg1) + (282), (uint16_t)(1u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_ecx = t25;
    *out_edx = t26;
    xi_st32(pnx_sp0 + (272), xi_ld32(pnx_sp0 + (-292)));
    t27 = png_get_uint_16((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), (*out_edx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, arg1) + (404), (uint16_t)((uint16_t)t27));
    eax = t27;
    ecx = t28;
    edx = t29;
    goto L_102c5871;
L_102c58a1: ;
E_102c58a1:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x103c8e1cu));
    loc_11c = 0x103c8e1cu;
    goto L_102c58a6;
}
