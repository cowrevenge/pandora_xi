/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10249af0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "bgm_stream_open_wave_file_10249af0.h"
#include "Allocator_Generic_10311bfb.h"
#include "bgm_stream_open_wave_file_inner_step_10248c00.h"
#include "bgm_stream_open_wave_file_step_fopen_10248e50.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"
#include "fn_103121bf_103121bf.h"
#include "operator_delete_10311bf0.h"
#include "wave_read_loop_markers_10249150.h"

uint32_t bgm_stream_open_wave_file(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10249b14u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10249b14;
    case 0x10249b1du: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10249b1d;
    case 0x10249b23u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10249b23;
    case 0x10249b31u: ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10249b31;
    case 0x10249b37u: ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10249b37;
    case 0x10249b3du: ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10249b3d;
    case 0x10249b43u: ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10249b43;
    case 0x10249b49u: ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10249b49;
    case 0x10249b7cu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10249b7c;
    case 0x10249bb3u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10249bb3;
    case 0x10249bc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10249bc7;
    case 0x10249becu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10249bec;
    case 0x10249c00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10249c00;
    case 0x10249c05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10249c05;
    case 0x10249c0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10249c0b;
    case 0x10249c14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10249c14;
    case 0x10249c19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10249c19;
    case 0x10249c1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10249c1f;
    case 0x10249c25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10249c25;
    case 0x10249c2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10249c2b;
    case 0x10249c31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10249c31;
    case 0x10249c52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-16)); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10249c52;
    case 0x10249c6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10249c6c;
    default: break;
    }
E_10249af0:
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(0u));
    if (arg3 != 0u) goto L_10249bb3;
E_10249b14:
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) != 0x52u) goto L_10249b7c;
E_10249b1d:
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (1)) != 0x49u) goto L_10249b7c;
E_10249b23:
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (2)) != 0x46u) goto L_10249b7c;
E_10249b2c:
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (3)) != 0x46u) goto L_10249b7c;
E_10249b31:
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (8)) != 0x57u) goto L_10249b7c;
E_10249b37:
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (9)) != 0x41u) goto L_10249b7c;
E_10249b3d:
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (10)) != 0x56u) goto L_10249b7c;
E_10249b43:
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (11)) != 0x45u) goto L_10249b7c;
E_10249b49:
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    t1 = ((((uint32_t)xi_ld8(XI_PTR(unsigned char *, arg2) + (7)) << 8u | xi_ld8(XI_PTR(unsigned char *, arg2) + (6))) << 8u | xi_ld8(XI_PTR(unsigned char *, arg2) + (5))) << 8u | xi_ld8(XI_PTR(unsigned char *, arg2) + (4))) + 8u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    *out_eax = bgm_stream_open_wave_file_inner_step(0u, arg1, arg2, t1, eax, in_ebp, ebx, ecx, edi, in_of, in_sf, in_zf, (pnx_esp - 0x10u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
L_10249b7c: ;
E_10249b7c:
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(1u));
    t2 = ((((uint32_t)xi_ld8(XI_PTR(unsigned char *, arg2) + (4)) << 8u | xi_ld8(XI_PTR(unsigned char *, arg2) + (5))) << 8u | xi_ld8(XI_PTR(unsigned char *, arg2) + (6))) << 8u | xi_ld8(XI_PTR(unsigned char *, arg2) + (7))) + 8u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    *out_eax = wave_read_loop_markers(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, arg2, t2, in_cf, in_df, in_ebp, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, ebx, edi, in_esi, (pnx_esp - 0x10u), t2, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
L_10249bb3: ;
E_10249bb3:
    *out_eax = arg3;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = Allocator_Generic(0xcu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    if (t3 == 0u) goto L_10249c6c;
    edx = t4;
    edi = t3;
E_10249bc7:
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)(0u));
    *out_eax = 0u;
    *out_ecx = edi;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = (fn_1031201e(arg2, 0x1034f2d0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 == 0u)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    else
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        ebx = t5;
E_10249bec:
        *out_eax = eax;
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t8 = (fn_103121bf(edi, 1u, 0xcu, ebx, ebx, edi, 0u, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        *out_edi = edi;
        *out_ecx = t9;
        pnx_esp = pnx_sp0_src - 0x18u;
        t11 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), ebx, edi, t10, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        eax = t11;
        ecx = t12;
        edx = t13;
    }
E_10249c00:
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (0)) != 0x52u) goto L_10249c52;
E_10249c05:
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (1)) != 0x49u) goto L_10249c52;
E_10249c0b:
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (2)) != 0x46u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (2));
        ecx = (ecx & 0xffffff00u) | 0x46u;
        goto L_10249c52;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (2));
    ecx = (ecx & 0xffffff00u) | 0x46u;
E_10249c14:
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (3)) != (uint8_t)ecx) goto L_10249c52;
E_10249c19:
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (8)) != 0x57u) goto L_10249c52;
E_10249c1f:
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (9)) != 0x41u) goto L_10249c52;
E_10249c25:
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (10)) != 0x56u) goto L_10249c52;
E_10249c2b:
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (11)) != 0x45u) goto L_10249c52;
E_10249c31:
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t14 = bgm_stream_open_wave_file_step_fopen(0u, arg1, arg2, edi, edx, in_esi, in_of, in_sf, in_zf, ebx, edi, in_esi, (pnx_esp - 0xcu), arg2, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    *out_eax = operator_delete(edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
L_10249c52: ;
E_10249c52:
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(1u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t17 = pnx_gcall_at(pnx_esp, 0x102495f0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    *out_eax = operator_delete(edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
L_10249c6c: ;
E_10249c6c:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    return eax;
}
