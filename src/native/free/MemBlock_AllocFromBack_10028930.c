/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10028930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MemBlock_AllocFromBack_10028930.h"
#include "MemBlock_GetSize_10028b90.h"

uint32_t MemBlock_AllocFromBack(uint32_t pnx_entry, uint32_t arg1, uint32_t arg3, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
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
    case 0x10028953u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10028953;
    case 0x10028958u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10028958;
    case 0x1002895cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1002895c;
    case 0x10028963u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10028963;
    case 0x1002896du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1002896d;
    case 0x1002897bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1002897b;
    case 0x10028992u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10028992;
    case 0x100289b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100289b4;
    case 0x100289b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100289b9;
    case 0x100289c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100289c0;
    case 0x100289cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100289cf;
    default: break;
    }

    t1 = (XI_GLOBAL(uint32_t, 0x104570dcu));
    XI_GLOBAL(uint32_t, 0x104570dcu) = (uint32_t)(0u);
    if ((arg1 + t1 + 0xfu & 0xfffffff0u) >= 0x20u)
    {
        edx = t1;
        edi = arg1 + t1 + 0xfu & 0xfffffff0u;
    }
    else
    {
        edx = t1;
    E_10028953: ;
        edi = 0x20u;
    }
    E_10028958: ;
    esi = arg3;
L_1002895c: ;
    E_1002895c: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0xcu)) == 0u) goto L_100289b4;
    E_10028963: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x14u)) + 4u)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi + 0x14u));
        goto L_1002895c;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x14u)) + 4u));
    esi = xi_ld32(XI_PTR(unsigned char *, esi + 0x14u));
    E_1002896d: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t2 = (MemBlock_GetSize(esi, &pnx_callee_eax), pnx_callee_eax); }
    t3 = (*out_edx);
    if ((int32_t)t2 < (int32_t)(edi + 0x20u))
    {
        edx = t3;
        goto L_1002895c;
    }
    E_1002897b: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
    t5 = (XI_GLOBAL(uint32_t, 0x104570e0u));
    xi_st32(XI_PTR(unsigned char *, t4 - edi - 4u), (uint32_t)(t5));
    if (t4 - edi - 0x20u == esi)
    {
        edx = t5;
        goto L_100289b9;
    }
    eax = t4 - edi - 0x20u;
    ecx = t4;
    edx = t5;
    E_10028992: ;
    xi_st32(XI_PTR(unsigned char *, eax + 8u), (uint32_t)(ecx));
    xi_st32(XI_PTR(unsigned char *, eax + 0xcu), (uint32_t)(esi));
    xi_st32(XI_PTR(unsigned char *, ecx + 0xcu), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(eax));
    t6 = xi_ld32(XI_PTR(unsigned char *, eax + 0x18u));
    xi_st32(XI_PTR(unsigned char *, eax + 4u), (uint32_t)(1u));
    t7 = (t6 & 0xffffff00u) | (t6 & 0xfcu);
    xi_st32(XI_PTR(unsigned char *, eax + 0x18u), (uint32_t)(t7));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_100289b4: ;
    E_100289b4: ;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0u;
L_100289b9: ;
    E_100289b9: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x14u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x14u));
    E_100289c0: ;
        t8 = xi_ld32(XI_PTR(unsigned char *, esi + 0x10u));
        xi_st32(XI_PTR(unsigned char *, eax + 0x10u), (uint32_t)(t8));
        t9 = xi_ld32(XI_PTR(unsigned char *, esi + 0x14u));
        t10 = xi_ld32(XI_PTR(unsigned char *, esi + 0x10u));
        xi_st32(XI_PTR(unsigned char *, t10 + 0x14u), (uint32_t)(t9));
        edx = t10;
    }
    E_100289cf: ;
    t11 = xi_ld32(XI_PTR(unsigned char *, esi + 0x18u));
    xi_st32(XI_PTR(unsigned char *, esi + 4u), (uint32_t)(1u));
    t12 = (t11 & 0xffffff00u) | (t11 & 0xfcu);
    xi_st32(XI_PTR(unsigned char *, esi + 0x18u), (uint32_t)(t12));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return esi;
}
