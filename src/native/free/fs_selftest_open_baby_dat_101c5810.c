/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c5810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fs_selftest_open_baby_dat_101c5810.h"
#include "Allocator_Generic_10311bfb.h"
#include "XiFileManager_ctor_101c4530.h"
#include "XiFileManager_fileSystemInit_101c4590.h"
#include "XiFileManager_readFile_101c46d0.h"

uint32_t fs_selftest_open_baby_dat(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    case 0x101c5839u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c5839;
    case 0x101c5848u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c5848;
    case 0x101c584au: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c584a;
    case 0x101c585fu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c585f;
    case 0x101c5874u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c5874;
    case 0x101c588cu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c588c;
    case 0x101c58a4u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c58a4;
    case 0x101c58acu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c58ac;
    default: break;
    }
E_101c5810:
    t1 = Allocator_Generic(0x400000u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t4 = Allocator_Generic(0x400000u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x8u;
    t7 = Allocator_Generic(0x90u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    if (t7 == 0u)
    {
        eax = t7;
        edx = t8;
        edi = t1;
E_101c5848:
        esi = 0u;
    }
    else
    {
        eax = t7;
        edx = t8;
        edi = t1;
E_101c5839:
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t9 = (XiFileManager_ctor(XI_CAST(uint32_t *, eax), 0u, 3u), 0u);
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
        esi = t9;
    }
E_101c584a:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t11 = XiFileManager_fileSystemInit(0u, XI_CAST(unsigned char *, esi), 0x1037cdf4u, 0x100u, in_af, in_cf, in_df, in_ebp, in_ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = (*out_edx);
    if ((int32_t)t11 >= 0)
    {
        eax = t11;
        edx = t12;
        goto L_101c58ac;
    }
    eax = t11;
    edx = t12;
E_101c585f:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t13 = XiFileManager_fileSystemInit(0u, XI_CAST(unsigned char *, esi), 0x1037cdccu, 0x100u, in_af, in_cf, in_df, in_ebp, in_ebx, edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t14 = (*out_edx);
    if ((int32_t)t13 < 0)
    {
        eax = t13;
        edx = t14;
        goto L_101c58ac;
    }
    eax = t13;
    edx = t14;
E_101c5874:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t15 = (XiFileManager_readFile(esi, 0xf4240u, 0xf4240u, edi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t16 = (*out_edx);
    if ((int32_t)t15 >= 0)
    {
        eax = t15;
        edx = t16;
        goto L_101c58ac;
    }
    eax = t15;
    edx = t16;
E_101c588c:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t17 = (XiFileManager_readFile(esi, 1u, 1u, edi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t18 = (*out_edx);
    if ((int32_t)t17 >= 0)
    {
        eax = t17;
        edx = t18;
        goto L_101c58ac;
    }
    edx = t18;
E_101c58a4:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 1u;
L_101c58ac: ;
E_101c58ac:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0xffffffffu;
    return eax;
}
