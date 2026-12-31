/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10055040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_open_by_dvd_pos_load_step_dtor_10055040.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "CMoPathObject_ctor_10055780.h"
#include "SqsSePlay_10072290.h"
#include "YmSpline_dtor_100634a0.h"

void XiZone_open_by_dvd_pos_load_step_dtor(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
double d16;
    uint32_t eax = in_eax;
    uint32_t edi = in_edi;
    uint32_t edx;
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
    case 0x1005504bu: in_eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1005504b;
    case 0x10055073u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10055073;
    case 0x1005509cu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1005509c;
    case 0x100550b8u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100550b8;
    case 0x100550bfu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100550bf;
    case 0x100550c3u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100550c3;
    case 0x100550c5u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100550c5;
    case 0x100550ddu: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; goto E_100550dd;
    default: break;
    }
E_10055040:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    if (xi_ld32(self + (20)) != 0u)
    {
        edi = xi_ld32(self + (20));
E_1005504b:
        *out_eax = in_eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
        t1 = (YmSpline_dtor(XI_CAST(uint32_t *, edi + 0x54u), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_edx);
        *out_edx = t2;
        t3 = (YmSpline_dtor(XI_CAST(uint32_t *, edi + 0x2cu), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = (*out_edx);
        *out_edx = t4;
        t5 = (YmSpline_dtor(XI_CAST(uint32_t *, edi + 4u), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        xi_st32(pnx_sp0 + (-12), (uint32_t)(edi));
        Mem_FreeBlockMergeNeighbours(0u, pnx_esp, edi, &pnx_callee_edx);
        xi_st32(self + (20), (uint32_t)(0u));
    }
E_10055073:
    t8 = ((XI_GLOBAL(uint32_t, 0x1047bc88u)) << 0x18u) + 0x30303063u;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = t8;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    pnx_esp = pnx_sp0_src - 0x8u;
    t9 = SqsSePlay(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 6u, t8, 0u, 0u, edi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    t11 = xi_ld32(XI_PTR(unsigned char *, t9) + (0));
    xi_st32(self + (4), (uint32_t)(t11));
    if (t11 != 0u)
    {
        edx = t10;
        goto L_100550b8;
    }
    edx = t10;
E_1005509c:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x30303063u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t12 = SqsSePlay(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 6u, 0x30303063u, 0u, 0u, edi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_edx);
    t14 = xi_ld32(XI_PTR(unsigned char *, t12) + (0));
    xi_st32(self + (4), (uint32_t)(t14));
    if (t14 == 0u) goto L_100550dd;
    edx = t13;
L_100550b8: ;
E_100550b8:
    if (xi_ld32(self + (4)) == 0u)
    {
E_100550c3:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(self + (4));
E_100550bf:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_100550c5:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t15 = CMoPathObject_ctor(XI_CAST(unsigned char *, eax + 0x70u), 0u, 0u, edi, edx, 0u, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(self + (20), (uint32_t)(t15));
    xi_st32(self + (8), (uint32_t)(0u));
    d16 = (double)xi_ldf32(XI_PTR(unsigned char *, t15) + (12));
    xi_stf32(self + (12), (float)((float)d16));
L_100550dd: ;
E_100550dd:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    return;
}
