/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b9ff0 */
#define XI_TYPED
#include "FsUserDataArchive_saveAll_101b9ff0.h"
#include "FsUserData_save_101b9a10.h"

uintptr_t FsUserDataArchive_saveAll(struct o_101b9ff0_0 *self, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uintptr_t in_eax, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (self->f_8 != 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_8;
        if (self->f_4 != 0)
        {
            esi = (uintptr_t)self->f_4;
            *out_eax = eax;
            *out_edx = in_edx;
            {
                pnx_callee_eax = (*out_eax);
                t1 = (XI_AT(-12) FsUserData_save(0u, (struct o_101b9a10_1 *)((struct o_101b9ec0_v11 *)esi), in_af, in_cf, in_df, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_101b9a10_1 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t2 = (*out_edx);
            if (((struct o_101b9ec0_v11 *)esi)->f_120 == 0)
            {
                goto L_101ba024;
            }
            eax = t1;
            edx = t2;
            esi = (uintptr_t)((struct o_101b9ec0_v11 *)esi)->f_120;
        L_101ba013:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t3 = (XI_AT(-12) FsUserData_save(0u, (struct o_101b9a10_1 *)((struct o_101b9ec0_v11 *)esi), in_af, in_cf, in_df, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_101b9a10_1 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t4 = (*out_edx);
            if (((struct o_101b9ec0_v11 *)esi)->f_120 != 0)
            {
                eax = t3;
                edx = t4;
                esi = (uintptr_t)((struct o_101b9ec0_v11 *)esi)->f_120;
                goto L_101ba013;
            }
        L_101ba024:;
            self->f_9 = (uint8_t)0u;
        }
    }
    return 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsUserDataArchive_saveAll(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a12) FsUserDataArchive_saveAll((struct o_101b9ff0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
