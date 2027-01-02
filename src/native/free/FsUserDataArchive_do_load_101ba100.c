/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ba100 */
#define XI_TYPED
#include "FsUserDataArchive_do_load_101ba100.h"
#include "FsUserData_load_101b9bc0.h"

uint32_t FsUserDataArchive_do_load(uintptr_t self, struct o_10004f10_18 *arg1, uint32_t in_af, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    if (((struct o_101ba100_0 *)self)->f_4 == 0)
    {
        edx = in_edx;
        goto L_101ba16e;
    }
    eax = (uintptr_t)((struct o_101ba100_0 *)self)->f_4;
    if (((struct o_101ba100_v3 *)eax) == 0)
    {
        edx = in_edx;
        goto L_101ba16a;
    }
    edi = (uintptr_t)((struct o_101ba100_v3 *)eax);
    ecx = self;
    edx = in_edx;
    ebx = in_ebx;
L_101ba115:;
    eax = (uintptr_t)(&((struct o_101ba100_v8 *)edi)->p_8);
    esi = (uintptr_t)arg1;
L_101ba11a:;
    if (((struct o_100024f0_v27 *)eax)->f_0 != ((struct o_100024f0_v27 *)esi)->f_0)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
        edx = (((uint32_t)edx) & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
        ebx = (ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)esi)->f_0;
        cf = ((struct o_100024f0_v27 *)eax)->f_0 < ((struct o_100024f0_v27 *)esi)->f_0;
        goto L_101ba142;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
    edx = (((uint32_t)edx) & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
    ebx = (ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)esi)->f_0;
    if (((uint8_t)((uint32_t)edx)) == 0u)
    {
        goto L_101ba13e;
    }
    if (((struct o_100024f0_v27 *)eax)->f_1 != ((struct o_100024f0_v27 *)esi)->f_1)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
        edx = (((uint32_t)edx) & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
        ebx = (ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)esi)->f_1;
        cf = ((struct o_100024f0_v27 *)eax)->f_1 < ((struct o_100024f0_v27 *)esi)->f_1;
        goto L_101ba142;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
    edx = (((uint32_t)edx) & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
    ebx = (ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)esi)->f_1;
    if (((uint8_t)((uint32_t)edx)) != 0u)
    {
        eax = (uintptr_t)((((struct o_100024f0_v27 *)eax) + (1)));
        esi = (uintptr_t)((((struct o_100024f0_v27 *)esi) + (1)));
        goto L_101ba11a;
    }
L_101ba13e:;
    eax = 0u;
L_101ba147:;
    if (((uint32_t)eax) == 0u)
    {
        goto L_101ba161;
    }
    if (((struct o_101ba100_v8 *)edi)->f_120 != 0)
    {
        edi = (uintptr_t)((struct o_101ba100_v8 *)edi)->f_120;
        goto L_101ba115;
    }
    *out_edx = (uint32_t)edx;
    return 1u;
L_101ba142:;
    eax = ((-cf) + 1u) - cf;
    goto L_101ba147;
L_101ba161:;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-24) FsUserData_load(0u, (struct o_101b9bc0_1 *)((struct o_101ba100_v8 *)edi), 0u, in_af, 0u, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_101b9bc0_1 *)reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t1 = (*out_edx);
    edx = t1;
L_101ba16a:;
L_101ba16e:;
    *out_edx = edx;
    return 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsUserDataArchive_do_load(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a11) FsUserDataArchive_do_load((uintptr_t)(uintptr_t)(a0), (struct o_10004f10_18 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12)))
