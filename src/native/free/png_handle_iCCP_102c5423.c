/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c5423.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_handle_iCCP_102c5423.h"
#include "png_crc_finish_102c45b9.h"
#include "png_crc_read_102c4595.h"
#include "png_decompress_chunk_102c46a3.h"
#include "png_error_102bc97e.h"
#include "png_free_102c447c.h"
#include "png_malloc_102c43fc.h"
#include "png_set_iCCP_102c85f7.h"
#include "png_warning_102bca0a.h"

void png_handle_iCCP(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t arg3, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x30u;
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_1c;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x102c5433u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c5433;
    case 0x102c543eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102c543e;
    case 0x102c5440u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c5440;
    case 0x102c5466u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102c5466;
    case 0x102c5474u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c5474;
    case 0x102c5478u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c5478;
    case 0x102c547fu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c547f;
    case 0x102c5483u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c5483;
    case 0x102c5490u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c5490;
    case 0x102c5497u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c5497;
    case 0x102c549du: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c549d;
    case 0x102c54a2u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_102c54a2;
    case 0x102c54b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102c54b6;
    case 0x102c54c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102c54c3;
    case 0x102c54c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102c54c9;
    case 0x102c54ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102c54ce;
    case 0x102c54dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102c54df;
    case 0x102c54e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102c54e6;
    case 0x102c54f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102c54f5;
    case 0x102c551cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102c551c;
    case 0x102c5521u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102c5521;
    case 0x102c5541u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102c5541;
    case 0x102c5545u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102c5545;
    case 0x102c5547u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102c5547;
    case 0x102c5555u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102c5555;
    case 0x102c5570u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102c5570;
    case 0x102c557cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102c557c;
    case 0x102c5582u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102c5582;
    case 0x102c5585u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102c5585;
    default: break;
    }
E_102c5423:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (104)) & 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (104));
        ebx = arg_0x4;
        goto L_102c5474;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (104));
    ebx = arg_0x4;
E_102c5433:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103c8d98u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    *out_eax = (png_error(0u, ebx, 0x103c8d98u, ebx, edi, in_edx, esi, ebx, edi, esi, (pnx_esp - 0x14u), ebx, 0x103c8d98u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t1 = (*out_edx);
    edx = t1;
    loc_14 = 0x103c8d98u;
L_102c543e: ;
E_102c543e:
    ecx = loc_14;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
L_102c5440: ;
E_102c5440:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3 + 1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
    *out_eax = arg3 + 1u;
    pnx_esp = pnx_sp0_src - 0xcu;
    t6 = png_malloc(ecx, XI_CAST(unsigned char *, ebx), arg3 + 1u, loc_10, ebx, edi, edx, esi, edi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ebx));
    *out_ecx = t7;
    pnx_esp = pnx_sp0_src - 0x10u;
    t9 = (png_crc_read(ebx, t6, arg3, edi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx));
    *out_ecx = t10;
    pnx_esp = pnx_sp0_src - 0x18u;
    t12 = png_crc_finish(0u, XI_CAST(unsigned char *, (*out_ecx)), ebx, 0u, (*out_eax), ebx, edi, t11, esi, ebx, edi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 == 0u)
    {
        ecx = t13;
        edx = t14;
        edi = t6;
        goto L_102c54b6;
    }
    eax = t12;
    ecx = t13;
    edx = t14;
    edi = t6;
E_102c5466:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
    pnx_esp = pnx_sp0_src - 0x10u;
    *out_eax = png_free(0u, ebx, edi, (*out_eax), edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
L_102c5585: ;
E_102c5585:
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
L_102c5474: ;
E_102c5474:
    if ((eax & 4u) == 0u) goto L_102c547f;
E_102c5478:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103c8d80u));
    loc_14 = 0x103c8d80u;
L_102c54a2: ;
E_102c54a2:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t3 = png_warning(0u, ebx, loc_14, eax, esi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx));
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_eax = png_crc_finish(0u, XI_CAST(unsigned char *, (*out_ecx)), ebx, arg3, (*out_eax), ebx, edi, t5, esi, ebx, edi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
L_102c5582: ;
E_102c5582:
    goto L_102c5585;
L_102c547f: ;
E_102c547f:
    if ((eax & 2u) == 0u) goto L_102c5490;
E_102c5483:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103c8d68u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    *out_eax = png_warning(0u, ebx, 0x103c8d68u, eax, esi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    edx = t2;
    loc_14 = 0x103c8d68u;
    goto L_102c543e;
L_102c5490: ;
E_102c5490:
    if (arg2 == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        loc_4 = in_ebp;
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_102c5440;
    }
E_102c5497:
    if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (9)) & 0x10u) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        loc_4 = in_ebp;
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
        goto L_102c5440;
    }
E_102c549d:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103c8d50u));
    eax = arg2;
    loc_14 = 0x103c8d50u;
    goto L_102c54a2;
L_102c54b6: ;
E_102c54b6:
    xi_st8(XI_PTR(unsigned char *, arg3 + edi), (uint8_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (0)) == 0u)
    {
        eax = arg3 + edi;
        esi = edi;
        goto L_102c54c9;
    }
    eax = arg3 + edi;
    esi = edi;
L_102c54c3: ;
E_102c54c3:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) != 0u)
    {
        esi = esi + 1u;
        goto L_102c54c3;
    }
    esi = esi + 1u;
L_102c54c9: ;
E_102c54c9:
    if (esi + 1u < eax)
    {
        esi = esi + 1u;
        goto L_102c54df;
    }
E_102c54ce:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t15 = png_free(0u, ebx, edi, (*out_eax), edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103c8d38u));
    eax = t15;
    ecx = t16;
    edx = t17;
    loc_1c = 0x103c8d38u;
L_102c557c: ;
E_102c557c:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx));
    pnx_esp = pnx_sp0_src - 0x18u;
    *out_eax = png_warning(0u, ebx, loc_1c, eax, esi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    goto L_102c5582;
L_102c54df: ;
E_102c54df:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        esi = esi + 1u;
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        esi = esi + 1u;
E_102c54e6:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103c8d08u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t18 = png_warning(0u, ebx, 0x103c8d08u, eax, esi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t19 = (*out_edx);
        eax = t18 & 0xffffff00u;
        edx = t19;
    }
E_102c54f5:
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi - edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint8_t)eax));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
    arg_0x4 = (uint32_t)((uint8_t)eax);
    *out_eax = (uint8_t)eax;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(12));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t20 = png_decompress_chunk(0u, XI_CAST(unsigned char *, (*out_ecx)), arg3, esi - edi, (uint32_t)(pnx_sp0_src + (uint32_t)(12)), edi, esi - edi, (uint32_t)(pnx_sp0_src + (uint32_t)(12)), ebx, edi, edx, esi, ebx, edi, esi, (pnx_esp - 0x1cu), ebx, (uint8_t)eax, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (esi - edi > arg3)
    {
        eax = arg3 - (esi - edi);
        ecx = t21;
        edx = t22;
        edi = t20;
        goto L_102c5570;
    }
    eax = arg3 - (esi - edi);
    ecx = t21;
    edx = t22;
    esi = esi - edi;
    edi = t20;
E_102c551c:
    if (eax < 4u) goto L_102c5570;
E_102c5521:
    if (((((uint32_t)xi_ld8(XI_PTR(unsigned char *, edi + esi)) << 8u | xi_ld8(XI_PTR(unsigned char *, edi + esi + 1u))) << 8u | xi_ld8(XI_PTR(unsigned char *, edi + esi + 2u))) << 8u | xi_ld8(XI_PTR(unsigned char *, edi + esi + 3u))) >= eax)
    {
        ecx = edi + esi;
        edx = (((uint32_t)xi_ld8(XI_PTR(unsigned char *, edi + esi)) << 8u | xi_ld8(XI_PTR(unsigned char *, edi + esi + 1u))) << 8u | xi_ld8(XI_PTR(unsigned char *, edi + esi + 2u))) << 8u | xi_ld8(XI_PTR(unsigned char *, edi + esi + 3u));
        cf = ((((uint32_t)xi_ld8(XI_PTR(unsigned char *, edi + esi)) << 8u | xi_ld8(XI_PTR(unsigned char *, edi + esi + 1u))) << 8u | xi_ld8(XI_PTR(unsigned char *, edi + esi + 2u))) << 8u | xi_ld8(XI_PTR(unsigned char *, edi + esi + 3u))) < eax;
        zf = ((((uint32_t)xi_ld8(XI_PTR(unsigned char *, edi + esi)) << 8u | xi_ld8(XI_PTR(unsigned char *, edi + esi + 1u))) << 8u | xi_ld8(XI_PTR(unsigned char *, edi + esi + 2u))) << 8u | xi_ld8(XI_PTR(unsigned char *, edi + esi + 3u))) == eax;
    }
    else
    {
        ecx = edi + esi;
        edx = (((uint32_t)xi_ld8(XI_PTR(unsigned char *, edi + esi)) << 8u | xi_ld8(XI_PTR(unsigned char *, edi + esi + 1u))) << 8u | xi_ld8(XI_PTR(unsigned char *, edi + esi + 2u))) << 8u | xi_ld8(XI_PTR(unsigned char *, edi + esi + 3u));
E_102c5541:
        eax = edx;
        cf = 0u;
        zf = 1u;
    }
E_102c5545:
    if (cf || zf) goto L_102c5555;
E_102c5547:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t23 = png_free(0u, ebx, edi, (*out_eax), edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103c8ce4u));
    eax = t23;
    ecx = t24;
    edx = t25;
    loc_1c = 0x103c8ce4u;
    goto L_102c557c;
L_102c5555: ;
E_102c5555:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ecx));
    t26 = arg_0x4;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t26));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t27 = (png_set_iCCP(0u, XI_CAST(unsigned char *, (*out_ecx)), t26, (*out_ecx), eax, ebx, arg2, eax, ebx, edi, edx, esi, ebx, edi, (pnx_esp - 0x1cu), edi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(ebx));
    pnx_esp = pnx_sp0_src - 0x28u;
    *out_eax = png_free(0u, ebx, edi, (*out_eax), t29, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    goto L_102c5585;
L_102c5570: ;
E_102c5570:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t30 = png_free(0u, ebx, edi, (*out_eax), edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103c8cb8u));
    eax = t30;
    ecx = t31;
    edx = t32;
    loc_1c = 0x103c8cb8u;
    goto L_102c557c;
}
