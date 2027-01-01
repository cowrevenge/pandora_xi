/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10055040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_open_by_dvd_pos_load_step_dtor_10055040.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "CMoPathObject_ctor_10055780.h"
#include "SqsSePlay_10072290.h"
#include "YmSpline_dtor_100634a0.h"

void XiZone_open_by_dvd_pos_load_step_dtor(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    double d16;
    uint32_t eax;
    uint32_t edi;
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

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) != 0u)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    E_1005504b: ;
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = YmSpline_dtor(XI_CAST(uint32_t *, edi + 0x54u), (*out_eax), (pnx_sp0_src - 0xcu), out_ecx, out_edx);
        t2 = (*out_edx);
        *out_edx = t2;
        t3 = YmSpline_dtor(XI_CAST(uint32_t *, edi + 0x2cu), (*out_eax), (pnx_sp0_src - 0xcu), out_ecx, out_edx);
        t4 = (*out_edx);
        *out_edx = t4;
        t5 = YmSpline_dtor(XI_CAST(uint32_t *, edi + 4u), (*out_eax), (pnx_sp0_src - 0xcu), out_ecx, out_edx);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        xi_st32(pnx_sp0 + (-12), (uint32_t)(edi));
        Mem_FreeBlockMergeNeighbours((*out_edx), (pnx_sp0_src - 0x10u), edi, out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(0u));
    }
    E_10055073: ;
    t8 = ((XI_GLOBAL(uint32_t, 0x1047bc88u)) << 0x18u) + 0x30303063u;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = t8;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    t9 = SqsSePlay(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1))), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 6u, t8, reg_ebp, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), out_edx);
    t10 = (*out_edx);
    t11 = xi_ld32(XI_PTR(unsigned char *, t9));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(t11));
    if (t11 != 0u)
    {
        edx = t10;
        goto L_100550b8;
    }
    edx = t10;
    E_1005509c: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x30303063u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = edx;
    t12 = SqsSePlay(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1))), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 6u, 0x30303063u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), out_edx);
    t13 = (*out_edx);
    t14 = xi_ld32(XI_PTR(unsigned char *, t12));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(t14));
    if (t14 == 0u) goto L_100550dd;
    edx = t13;
L_100550b8: ;
    E_100550b8: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) == 0u)
    {
    E_100550c3: ;
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    E_100550bf: ;
        eax = xi_ld32(XI_PTR(unsigned char *, eax));
    }
    E_100550c5: ;
    *out_eax = eax;
    t15 = CMoPathObject_ctor(XI_CAST(unsigned char *, eax + 0x70u), reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), 0u, (pnx_sp0_src - 0xcu), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(t15));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(0u));
    d16 = (double)xi_ldf32(XI_PTR(unsigned char *, t15 + 0xcu));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (float)((float)d16));
L_100550dd: ;
    E_100550dd: ;
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    return;
}
