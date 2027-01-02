/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ba080 */
#define XI_TYPED
#include "FsUserDataArchive_do_save_101ba080.h"
#include "FsUserData_save_101b9a10.h"

uint32_t FsUserDataArchive_do_save(uintptr_t self, struct o_10004f10_18 *arg1, uint32_t in_af, uintptr_t in_df, uint32_t in_ebx, uintptr_t in_edx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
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
    if (((struct o_101ba080_0 *)self)->f_8 == 0u)
    {
        edx = in_edx;
        goto L_101ba0f3;
    }
    if (((struct o_101ba080_0 *)self)->f_4 == 0)
    {
        edx = in_edx;
        goto L_101ba0f3;
    }
    eax = (uintptr_t)((struct o_101ba080_0 *)self)->f_4;
    if (((struct o_101ba080_v3 *)eax) == 0)
    {
        edx = in_edx;
        goto L_101ba0ef;
    }
    edi = (uintptr_t)((struct o_101ba080_v3 *)eax);
    ecx = self;
    edx = in_edx;
    ebx = in_ebx;
L_101ba09c:;
    eax = (uintptr_t)(&((struct o_101ba080_v8 *)edi)->p_8);
    esi = (uintptr_t)arg1;
L_101ba0a1:;
    if (((struct o_100024f0_v27 *)eax)->f_0 != ((struct o_100024f0_v27 *)esi)->f_0)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
        ebx = (ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)esi)->f_0;
        cf = ((struct o_100024f0_v27 *)eax)->f_0 < ((struct o_100024f0_v27 *)esi)->f_0;
        goto L_101ba0c9;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
    ebx = (ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)esi)->f_0;
    if (((uint8_t)edx) == 0u)
    {
        goto L_101ba0c5;
    }
    if (((struct o_100024f0_v27 *)eax)->f_1 != ((struct o_100024f0_v27 *)esi)->f_1)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
        ebx = (ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)esi)->f_1;
        cf = ((struct o_100024f0_v27 *)eax)->f_1 < ((struct o_100024f0_v27 *)esi)->f_1;
        goto L_101ba0c9;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
    ebx = (ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)esi)->f_1;
    if (((uint8_t)edx) != 0u)
    {
        eax = (uintptr_t)((((struct o_100024f0_v27 *)eax) + (1)));
        esi = (uintptr_t)((((struct o_100024f0_v27 *)esi) + (1)));
        goto L_101ba0a1;
    }
L_101ba0c5:;
    eax = 0u;
L_101ba0ce:;
    if (((uint32_t)eax) == 0u)
    {
        goto L_101ba0e8;
    }
    if (((struct o_101ba080_v8 *)edi)->f_120 != 0)
    {
        edi = (uintptr_t)((struct o_101ba080_v8 *)edi)->f_120;
        goto L_101ba09c;
    }
    *out_edx = edx;
    return 1u;
L_101ba0c9:;
    eax = ((-cf) + 1u) - cf;
    goto L_101ba0ce;
L_101ba0e8:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-20) FsUserData_save(0u, (struct o_101b9a10_1 *)((struct o_101ba080_v8 *)edi), in_af, 0u, in_df, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_101b9a10_1 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t1 = (*out_edx);
    edx = t1;
L_101ba0ef:;
L_101ba0f3:;
    *out_edx = edx;
    return 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsUserDataArchive_do_save(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a10) FsUserDataArchive_do_save((uintptr_t)(uintptr_t)(a0), (struct o_10004f10_18 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a11)))
