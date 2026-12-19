/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10260a30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseVideoRenderer_GetStdDev_10260a30.h"
#include "free_alldiv_10316840_10316840.h"
#include "llMulDiv_102662e0.h"

uint32_t CBaseVideoRenderer_GetStdDev(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t arg_0x8, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10327878u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    if (arg_0x8 != 0u)
    {
        eax = t1;
        edi = arg_0x8;
        loc_c = t1;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu));
    arg_0x8 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-28)));
        pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032918cu))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x7cu)));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
        if (xi_ld32(self + (24)) != 0u)
        {
            eax = xi_ld32(self + (24));
            ecx = t2;
            edx = t3;
            if ((int32_t)arg1 > 1)
            {
                xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)((int32_t)arg1 >> 0x1fu)));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(arg6));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(arg5));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(arg6));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(arg5));
                *out_edx = (uint32_t)((int32_t)arg1 >> 0x1fu);
                xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
                t4 = llMulDiv(0u, arg5, arg6, arg5, arg6, arg1, (uint32_t)((int32_t)arg1 >> 0x1fu), 0u, 0u, in_pf, in_sf, in_zf, in_ebp, in_ebx, edi, in_esi, arg5, arg5, arg6, arg1, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t5 = (*out_edx);
                t6 = (uint32_t)((int32_t)(arg1 - 1u) >> 0x1fu);
                xi_st32(pnx_sp0 + (-32), (uint32_t)(t6));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1 - 1u));
                t7 = arg4 - t5 - (arg3 < t4);
                xi_st32(pnx_sp0 + (-40), (uint32_t)(t7));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 - t4));
                *out_ecx = arg3 - t4;
                *out_edx = t6;
                t8 = free_alldiv_10316840(arg3 - t4, t7, arg1 - 1u, t6, (uint32_t *)(uintptr_t)(out_edx));
                t9 = (*out_ecx);
                t10 = (*out_edx);
                xi_st32(pnx_sp0 + (-32), (uint32_t)(t8));
                *out_ecx = t9;
                *out_edx = t10;
                xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-20)));
                t11 = pnx_gcall(0x102609d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))));
                t12 = (*out_ecx);
                t13 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t11));
                eax = t11;
                ecx = t12;
                edx = t13;
            }
            else
            {
                xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
            }
        }
        else
        {
            eax = xi_ld32(self + (24));
            ecx = t2;
            edx = t3;
            xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
        }
        xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7cu));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
        pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x7cu)));
        eax = 0u;
    }
    else
    {
        loc_c = t1;
        eax = 0x80004003u;
    }
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(loc_c));
    return eax;
    return eax;
}
