/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018ed80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsBufferedLog_dtor_1018ed80.h"
#include "FsBufferedLog_flush_pages_to_file_1018e8d0.h"
#include "FsBufferedLog_load_page_from_file_1018e800.h"
#include "FsBufferedLog_pager_is_loaded_1018e7f0.h"
#include "FsLogPage_AddString_1018e4d0.h"
#include "FsLogPage_AllocBuffer_1018e1a0.h"

void FsBufferedLog_dtor(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t eax;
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
    switch (pnx_entry)
    {
    case 0x1018ed94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018ed94;
    case 0x1018edadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018edad;
    case 0x1018edb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018edb2;
    case 0x1018edb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018edb9;
    case 0x1018edc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018edc5;
    case 0x1018eddau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018edda;
    case 0x1018ede3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018ede3;
    case 0x1018ededu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018eded;
    case 0x1018edf4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018edf4;
    case 0x1018ee12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1018ee12;
    default: break;
    }

    *out_eax = arg1;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t1 = FsLogPage_AddString(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u))), arg1, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t2 = (*out_edx);
    if ((int32_t)t1 >= 0)
    {
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
    E_1018ed94: ;
        t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        *out_eax = eax;
        t4 = FsBufferedLog_flush_pages_to_file(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu))), t3, in_df, (*out_eax), reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, out_edx);
        if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + 0x60u)) == 0u)
        {
            edi = t4;
            goto L_1018ede3;
        }
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        edi = t4;
    E_1018edad: ;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u)) >= (int32_t)edi) goto L_1018ede3;
    E_1018edb2: ;
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    E_1018edb9: ;
            t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
            *out_eax = eax;
            *out_edx = edx;
            t6 = pnx_gcall_at((pnx_sp0_src - 0x8u), eax, 0x12u, 0u, t5, 0u, 3u, 0u, (uint32_t)(uintptr_t)(self), t5);
            t7 = (*out_edx);
            eax = t6;
            edx = t7;
        }
    E_1018edc5: ;
        t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); t9 = (FsBufferedLog_pager_is_loaded(t8, 0u, &pnx_callee_eax), pnx_callee_eax); }
        t10 = (*out_ecx);
        t11 = (*out_edx);
        if ((uint8_t)t9 != 0u)
        {
            eax = t9;
        }
        else
        {
            eax = t9;
            ecx = t10;
            edx = t11;
    E_1018edda: ;
            *out_eax = eax;
            t12 = FsBufferedLog_load_page_from_file(XI_CAST(unsigned char *, ecx), 0u, in_df, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            eax = t12;
        }
L_1018edf4: ;
    E_1018edf4: ;
        t15 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) - edi;
        t16 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(t15));
        *out_eax = eax;
        t17 = FsLogPage_AllocBuffer(XI_CAST(unsigned char *, t16), (*out_eax), (*out_edx), (pnx_sp0_src - 0xcu), out_ecx, out_edx);
        *out_edx = arg1;
        { pnx_callee_eax = (*out_eax); FsLogPage_AddString(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u))), arg1, in_af, in_cf, in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t18 = (*out_edx);
        edx = t18;
    }
    E_1018ee12: ;
    t19 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(t19));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
L_1018ede3: ;
    E_1018ede3: ;
    t13 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u)) - edi;
    t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u), (uint32_t)(t13));
    if ((int32_t)(t14 - edi) >= 0)
    {
        eax = t13;
    }
    else
    {
        eax = t13;
    E_1018eded: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u), (uint32_t)(0u));
    }
    goto L_1018edf4;
    return;
}
