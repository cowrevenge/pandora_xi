/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b9ff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsUserDataArchive_saveAll_101b9ff0.h"
#include "FsUserData_save_101b9a10.h"

uint32_t FsUserDataArchive_saveAll(unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld8(self + (8)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (8));
        if (xi_ld32(self + (4)) != 0u)
        {
            esi = xi_ld32(self + (4));
            *out_eax = eax;
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t1 = FsUserData_save(0u, XI_CAST(unsigned char *, esi), in_af, in_cf, in_df, in_ebx, in_edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t2 = (*out_edx);
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (288)) == 0u) goto L_101ba024;
            eax = t1;
            edx = t2;
            esi = xi_ld32(XI_PTR(unsigned char *, esi) + (288));
L_101ba013: ;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t3 = FsUserData_save(0u, XI_CAST(unsigned char *, esi), in_af, in_cf, in_df, in_ebx, in_edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t4 = (*out_edx);
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (288)) != 0u)
            {
                eax = t3;
                edx = t4;
                esi = xi_ld32(XI_PTR(unsigned char *, esi) + (288));
                goto L_101ba013;
            }
L_101ba024: ;
            xi_st8(self + (9), (uint8_t)(0u));
        }
    }
    return 1u;
    return eax;
}
