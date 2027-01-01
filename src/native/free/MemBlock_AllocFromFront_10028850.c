/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10028850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MemBlock_AllocFromFront_10028850.h"
#include "MemBlock_GetSize_10028b90.h"

uint32_t MemBlock_AllocFromFront(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    case 0x10028874u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10028874;
    case 0x10028879u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10028879;
    case 0x10028881u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10028881;
    case 0x10028888u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10028888;
    case 0x10028896u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10028896;
    case 0x1002889du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1002889d;
    case 0x100288a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100288a3;
    case 0x100288c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100288c7;
    case 0x100288edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100288ed;
    case 0x100288f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100288f9;
    case 0x10028907u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10028907;
    case 0x1002890eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1002890e;
    case 0x1002891du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1002891d;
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
    E_10028874: ;
        edi = 0x20u;
    }
    E_10028879: ;
    esi = arg2;
L_10028881: ;
    E_10028881: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 4u)) != 0u) goto L_10028896;
    eax = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
    E_10028888: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t2 = (MemBlock_GetSize(esi, &pnx_callee_eax), pnx_callee_eax); }
    t3 = (*out_edx);
    if ((int32_t)t2 >= (int32_t)(edi + 0x20u)) goto L_100288a3;
    edx = t3;
L_10028896: ;
    E_10028896: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x10u)) != arg3)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi + 0x10u));
        goto L_10028881;
    }
    E_1002889d: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0u;
L_100288a3: ;
    E_100288a3: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
    t5 = (XI_GLOBAL(uint32_t, 0x104570e0u));
    t6 = xi_ld32(XI_PTR(unsigned char *, esi + 0x18u));
    xi_st32(XI_PTR(unsigned char *, esi + 0x1cu), (uint32_t)(t5));
    xi_st32(XI_PTR(unsigned char *, esi + 4u), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, esi + 0x18u), (uint32_t)(t6 & 0xfffffffcu));
    if (t4 == edi + esi + 0x20u)
    {
        edx = t5;
        goto L_10028907;
    }
    eax = edi + esi + 0x20u;
    ecx = t4;
    E_100288c7: ;
    xi_st32(XI_PTR(unsigned char *, eax + 4u), (uint32_t)(0u));
    t7 = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
    xi_st32(XI_PTR(unsigned char *, eax + 8u), (uint32_t)(t7));
    xi_st32(XI_PTR(unsigned char *, eax + 0xcu), (uint32_t)(esi));
    xi_st32(XI_PTR(unsigned char *, ecx + 0xcu), (uint32_t)(eax));
    t8 = xi_ld32(XI_PTR(unsigned char *, esi + 0x10u));
    xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, eax + 0x10u), (uint32_t)(t8));
    xi_st32(XI_PTR(unsigned char *, t8 + 0x14u), (uint32_t)(eax));
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x14u)) == 0u)
    {
        edx = t7;
        goto L_100288f9;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, esi + 0x14u));
    edx = t7;
    E_100288ed: ;
    xi_st32(XI_PTR(unsigned char *, eax + 0x14u), (uint32_t)(ecx));
    xi_st32(XI_PTR(unsigned char *, ecx + 0x10u), (uint32_t)(eax));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return esi;
L_100288f9: ;
    E_100288f9: ;
    xi_st32(XI_PTR(unsigned char *, eax + 0x14u), (uint32_t)(esi));
    xi_st32(XI_PTR(unsigned char *, esi + 0x10u), (uint32_t)(eax));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return esi;
L_10028907: ;
    E_10028907: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi + 0x14u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x14u));
    E_1002890e: ;
        t9 = xi_ld32(XI_PTR(unsigned char *, esi + 0x10u));
        xi_st32(XI_PTR(unsigned char *, eax + 0x10u), (uint32_t)(t9));
        t10 = xi_ld32(XI_PTR(unsigned char *, esi + 0x14u));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x10u)) + 0x14u), (uint32_t)(t10));
        edx = t9;
    }
    E_1002891d: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return esi;
}
