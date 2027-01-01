/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c6136.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_handle_zTXt_102c6136.h"
#include "png_crc_finish_102c45b9.h"
#include "png_crc_read_102c4595.h"
#include "png_decompress_chunk_102c46a3.h"
#include "png_error_102bc97e.h"
#include "png_free_102c447c.h"
#include "png_malloc_warn_102c44bf.h"
#include "png_set_text_2_102c86b9.h"
#include "png_warning_102bca0a.h"

void png_handle_zTXt(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x102c6146u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c6146;
    case 0x102c6153u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c6153;
    case 0x102c615au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c615a;
    case 0x102c615fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_102c615f;
    case 0x102c6174u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102c6174;
    case 0x102c6184u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102c6184;
    case 0x102c619bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c619b;
    case 0x102c61a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c61a7;
    case 0x102c61b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c61b4;
    case 0x102c61bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c61ba;
    case 0x102c61beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c61be;
    case 0x102c61d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c61d1;
    case 0x102c61dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c61dc;
    case 0x102c61edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102c61ed;
    case 0x102c61eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102c61ee;
    case 0x102c6218u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c6218;
    case 0x102c622fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102c622f;
    case 0x102c626bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102c626b;
    case 0x102c6276u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102c6276;
    case 0x102c6278u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102c6278;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    if (xi_ld8(XI_PTR(unsigned char *, arg_0x4 + 0x68u)) & 1u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        edi = arg_0x4;
    }
    else
    {
        edi = arg_0x4;
    E_102c6146: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103c9450u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
        { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); (png_error(0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x20u), edi, 0x103c9450u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax); }
        t1 = (*out_edx);
        ecx = 0x103c9450u;
        edx = t1;
    }
    E_102c6153: ;
    if ((xi_ld32(XI_PTR(unsigned char *, edi + 0x68u)) & 4u) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi + 0x68u));
    E_102c615a: ;
        t2 = (eax & 0xffffff00u) | (uint8_t)(eax | 8u);
        xi_st32(XI_PTR(unsigned char *, edi + 0x68u), (uint32_t)(t2));
    }
    E_102c615f: ;
    t3 = arg_0xc + 1u;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = t3;
    t4 = arg_0xc;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)(self))); t5 = png_malloc_warn(XI_CAST(unsigned char *, ecx), edi, t3, (*out_eax), (*out_edi), edx, (pnx_sp0_src - 0x20u)); }
    t6 = (*out_edx);
    if (t5 != 0u)
    {
        eax = t5;
        ecx = xi_ld32(pnx_sp0 + (-24));
        edx = t6;
        ebx = t5;
        esi = t4;
        goto L_102c6184;
    }
    eax = t5;
    ecx = xi_ld32(pnx_sp0 + (-24));
    edx = t6;
    E_102c6174: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103c9428u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    png_warning(0u, edi, 0x103c9428u, (*out_eax), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), out_ecx, out_edx, &pnx_callee_esi);
    loc_18 = 0x103c9428u;
L_102c6276: ;
    E_102c6276: ;
L_102c6278: ;
    E_102c6278: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
L_102c6184: ;
    E_102c6184: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); pnx_callee_eax = (*out_eax); *out_edx = edx; t7 = (png_crc_read(edi, ebx, esi, (*out_edi), (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    *out_ecx = t8;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); xi_st32(pnx_sp0 + (-28), (uint32_t)(xi_ld32(pnx_sp0 + (-28)))); xi_st32(pnx_sp0 + (-24), (uint32_t)(xi_ld32(pnx_sp0 + (-24)))); t10 = png_crc_finish(0u, XI_CAST(unsigned char *, (*out_ecx)), edi, 0u, (*out_eax), (*out_ebx), (*out_edi), t9, (*out_esi), (*out_ebx), (*out_edi), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 == 0u)
    {
        ecx = t11;
        edx = t12;
        goto L_102c61a7;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
    E_102c619b: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    png_free(0u, edi, ebx, (*out_eax), edx, (pnx_sp0_src - 0x20u), out_edx);
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    goto L_102c6276;
L_102c61a7: ;
    E_102c61a7: ;
    xi_st8(XI_PTR(unsigned char *, ebx + esi), (uint8_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, ebx)) == 0u)
    {
        eax = ebx + esi;
        esi = ebx;
        goto L_102c61ba;
    }
    eax = ebx + esi;
    esi = ebx;
L_102c61b4: ;
    E_102c61b4: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi + 1u)) != 0u)
    {
        esi = esi + 1u;
        goto L_102c61b4;
    }
    esi = esi + 1u;
L_102c61ba: ;
    E_102c61ba: ;
    if (esi != eax)
    {
    E_102c61d1: ;
        t14 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi + 1u));
        t15 = xi_ld8(XI_PTR(unsigned char *, esi + 1u));
        arg_0x4 = t14;
        if ((uint32_t)(int8_t)t15 == 0u)
        {
            esi = esi + 1u;
        }
        else
        {
            eax = t14;
            esi = esi + 1u;
    E_102c61dc: ;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103c93e8u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
            *out_edx = edx;
            png_warning(0u, edi, 0x103c93e8u, (*out_eax), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), out_ecx, out_edx, &pnx_callee_esi);
            t16 = (*out_edx);
            arg_0x4 = 0u;
            ecx = 0x103c93e8u;
            edx = t16;
        }
    E_102c61ed: ;
        esi = esi + 1u;
    }
    else
    {
    E_102c61be: ;
        arg_0x4 = 0xffffffffu;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103c9410u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
        *out_edx = edx;
        png_warning(0u, edi, 0x103c9410u, (*out_eax), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), out_ecx, out_edx, &pnx_callee_esi);
        t13 = (*out_edx);
        ecx = 0x103c9410u;
        edx = t13;
    }
    E_102c61ee: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi - ebx));
    t17 = arg_0xc;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(esi - ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ebx));
    t18 = arg_0x4;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(12));
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t19 = png_decompress_chunk(0u, XI_CAST(unsigned char *, (*out_ecx)), t17, esi - ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(12)), ebx, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x30u), edi, t18, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
    { xi_st32(pnx_sp0 + (-44), (uint32_t)(xi_ld32(pnx_sp0 + (-44)))); xi_st32(pnx_sp0 + (-40), (uint32_t)(xi_ld32(pnx_sp0 + (-40)))); xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(pnx_sp0 + (-36)))); xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(pnx_sp0 + (-32)))); t22 = png_malloc_warn(XI_CAST(unsigned char *, t20), edi, 0x10u, (*out_eax), (*out_edi), t21, (pnx_sp0_src - 0x38u)); }
    t23 = (*out_ecx);
    t24 = (*out_edx);
    if (t22 != 0u)
    {
        ecx = t23;
        edx = t24;
        ebx = t19;
        esi = t22;
        goto L_102c622f;
    }
    eax = t22;
    ecx = t23;
    edx = t24;
    ebx = t19;
    E_102c6218: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103c93bcu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t25 = png_warning(0u, edi, 0x103c93bcu, (*out_eax), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), out_ecx, out_edx, &pnx_callee_esi);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
    png_free(0u, edi, ebx, (*out_eax), t27, (pnx_sp0_src - 0x28u), out_edx);
    goto L_102c6278;
L_102c622f: ;
    E_102c622f: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    t28 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(t28));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg2));
    t29 = ebx + xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(t29));
    t30 = arg_0xc;
    xi_st32(XI_PTR(unsigned char *, esi + 4u), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edi));
    xi_st32(XI_PTR(unsigned char *, esi + 0xcu), (uint32_t)(t30));
    *out_eax = t30;
    { pnx_callee_eax = (*out_eax); t31 = png_set_text_2(0u, XI_CAST(unsigned char *, ecx), 1u, edi, 0u, (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x28u), arg2, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t32 = (*out_ecx);
    t33 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
    arg_0xc = t31;
    *out_ecx = t32;
    t34 = png_free(0u, edi, esi, (*out_eax), t33, (pnx_sp0_src - 0x30u), out_edx);
    t35 = (*out_ecx);
    t36 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
    *out_ecx = t35;
    t37 = png_free(0u, edi, ebx, (*out_eax), t36, (pnx_sp0_src - 0x38u), out_edx);
    t38 = (*out_ecx);
    t39 = (*out_edx);
    if (arg_0xc == 0u) goto L_102c6278;
    eax = t37;
    ecx = t38;
    edx = t39;
    E_102c626b: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103c9390u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(pnx_sp0 + (-20)))); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); pnx_callee_eax = (*out_eax); (png_error(0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x20u), edi, 0x103c9390u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax); }
    loc_18 = 0x103c9390u;
    goto L_102c6276;
    return;
}
