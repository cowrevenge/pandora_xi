/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ef2b1.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_create_read_struct_102ef2b1.h"
#include "D3DX_inflateInit__102f7121.h"
#include "D3DX_png_create_struct_102f75e8.h"
#include "D3DX_png_destroy_struct_102f762a.h"
#include "D3DX_png_error_102ef234.h"
#include "D3DX_png_free_102f766d.h"
#include "D3DX_png_malloc_102f7637.h"
#include "D3DX_png_set_error_fn_102ef212.h"
#include "D3DX_png_set_read_fn_102f1fb7.h"

uint32_t D3DX_png_create_read_struct(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;

    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    case 0x102ef2bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102ef2bd;
    case 0x102ef2c5u: eax = (*out_eax); edx = (*out_edx); in_esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102ef2c5;
    case 0x102ef2cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102ef2cd;
    case 0x102ef2d6u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_102ef2d6;
    case 0x102ef2e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102ef2e2;
    case 0x102ef2e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102ef2e8;
    case 0x102ef2ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef2eb;
    case 0x102ef2f2u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_102ef2f2;
    case 0x102ef301u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102ef301;
    case 0x102ef30bu: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102ef30b;
    case 0x102ef310u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102ef310;
    case 0x102ef31du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102ef31d;
    case 0x102ef32fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102ef32f;
    case 0x102ef35fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102ef35f;
    case 0x102ef367u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102ef367;
    case 0x102ef36cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102ef36c;
    case 0x102ef371u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102ef371;
    case 0x102ef375u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102ef375;
    case 0x102ef37cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102ef37c;
    case 0x102ef383u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102ef383;
    case 0x102ef388u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102ef388;
    case 0x102ef390u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102ef390;
    case 0x102ef3acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102ef3ac;
    case 0x102ef3b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef3b1;
    default: break;
    }
E_102ef2b1:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

    t1 = D3DX_png_create_struct(1u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_102ef2bd:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
    if (eax == 0u)
    {
        loc_4 = in_ebp;
        loc_c = in_esi;
        goto L_102ef2eb;
    }
    loc_8 = eax;
E_102ef2c5:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    *out_ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;

    t3 = pnx_gcall_at(pnx_esp, 0x10316224u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_102ef2cd:
    if (eax == 0u)
    {
        esi = xi_ld32(pnx_sp0 + (-8));
        goto L_102ef2f2;
    }
    esi = xi_ld32(pnx_sp0 + (-8));
E_102ef2d6:
    t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (156));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

    t6 = D3DX_png_free(esi, t5, (*out_eax), 0u, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_102ef2e2:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    pnx_esp = pnx_sp0_src - 0x14u;

    *out_eax = D3DX_png_destroy_struct(esi, (*out_eax), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    edx = t9;
E_102ef2e8:
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_102ef2eb: ;
E_102ef2eb:
    eax = 0u;
L_102ef3b1: ;
E_102ef3b1:
    *out_esi = loc_c;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_102ef2f2: ;
E_102ef2f2:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    *out_ecx = 0u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

    *out_eax = (D3DX_png_set_error_fn(XI_CAST(uint32_t *, esi), arg2, arg3, arg4), 0u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    ecx = t10;
    edx = t11;
E_102ef301:
    if (arg1 == 0u) goto L_102ef310;
E_102ef30b:
    t12 = xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
    if ((uint8_t)t12 == 0x31u) goto L_102ef31d;
L_102ef310: ;
E_102ef310:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10347f50u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
    *out_esi = esi;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

    *out_eax = (D3DX_png_error(0u, XI_CAST(unsigned char *, ecx), esi, 0x10347f50u, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    XI_TRAP(0x102ef316u, "no way on");
    return 0;
L_102ef31d: ;
E_102ef31d:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x2000u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
    xi_st32(XI_PTR(unsigned char *, esi) + (160), (uint32_t)(0x2000u));
    *out_eax = 0x2000u;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);

    t13 = D3DX_png_malloc(xi_ld32(pnx_sp0 + (-20)), xi_ld32(pnx_sp0 + (-16)), eax, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
E_102ef32f:
    xi_st32(XI_PTR(unsigned char *, esi) + (156), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x38u));
    xi_st32(XI_PTR(unsigned char *, esi) + (132), (uint32_t)(0x102f2089u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x10347f48u));
    xi_st32(XI_PTR(unsigned char *, esi) + (136), (uint32_t)(0x102f20dcu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi + 0x64u));
    xi_st32(XI_PTR(unsigned char *, esi) + (140), (uint32_t)(esi));
    *out_eax = esi + 0x64u;
    pnx_esp = pnx_sp0_src - 0x4u;

    t16 = (D3DX_inflateInit_(xi_ld32(pnx_sp0 + (-32)), xi_ld32(pnx_sp0 + (-28)), xi_ld32(pnx_sp0 + (-24)), 0u, 0u, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
E_102ef35f:
    if (eax == 0xfffffffau) goto L_102ef383;
E_102ef367:
    if (eax == 0xfffffffcu) goto L_102ef37c;
E_102ef36c:
    if (eax == 0xfffffffeu) goto L_102ef37c;
E_102ef371:
    if (eax == 0u) goto L_102ef390;
E_102ef375:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10347f34u));
L_102ef388: ;
E_102ef388:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
    *out_esi = esi;
    pnx_esp = pnx_sp0_src - 0x10u;

    *out_eax = (D3DX_png_error(0u, XI_CAST(unsigned char *, edx), ecx, esi, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    XI_TRAP(0x102ef389u, "no way on");
    return 0;
L_102ef37c: ;
E_102ef37c:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10347f20u));
    goto L_102ef388;
L_102ef383: ;
E_102ef383:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10347f0cu));
    goto L_102ef388;
L_102ef390: ;
E_102ef390:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    t19 = xi_ld32(XI_PTR(unsigned char *, esi) + (156));
    xi_st32(XI_PTR(unsigned char *, esi) + (112), (uint32_t)(t19));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    t20 = xi_ld32(XI_PTR(unsigned char *, esi) + (160));
    xi_st32(XI_PTR(unsigned char *, esi) + (116), (uint32_t)(t20));
    pnx_esp = pnx_sp0_src - 0x4u;

    *out_eax = (D3DX_png_set_read_fn(XI_CAST(uint32_t *, xi_ld32(pnx_sp0 + (-24))), xi_ld32(pnx_sp0 + (-20)), xi_ld32(pnx_sp0 + (-16)), esi, (pnx_esp - 0x18u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t21 = (*out_edx);
    edx = t21;
E_102ef3ac:
    eax = esi;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    goto L_102ef3b1;
    return eax;
}
