/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1032518a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_Strftime_1032518a_1032518a.h"
#include "free_expandtime_10325284_10325284.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_unlock_1031d077_1031d077.h"

uint32_t free_Strftime_1032518a(unsigned char *self, uint32_t arg4, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, uint32_t arg_0x14, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[116];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 76;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x109f8410u));
    *out_eax = arg2;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-48), xi_ld32(pnx_sp0 + (-24)));
    t1 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329198u))), 0x10u, 0u, 0u, 0u, 1u, 0x109f8410u);   /* kernel32.dll!InterlockedIncrement */
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x109f840cu)) == 0u)
    {
        ecx = t2;
        edx = t3;
        ebx = (XI_GLOBAL(uint32_t, 0x10329194u));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
        loc_c = 0u;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        ebx = (XI_GLOBAL(uint32_t, 0x10329194u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x109f8410u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        t4 = pnx_gcall((uint32_t)(uintptr_t)(ebx), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0x109f8410u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x13u));
        *out_ebx = ebx;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-16)));
        (free_lock_1031d016(0u, XI_CAST(unsigned char *, t5), 0x13u, (*out_eax), in_ebp, t5, edi, t6, esi, edi, t6, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t7 = (*out_edx);
        xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
        ecx = 0x13u;
        edx = t7;
        loc_c = 1u;
    }
    if (arg_0x14 != 0u)
    {
        eax = arg_0x14;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x103d3814u));
    }
    arg_0x14 = (uint32_t)(eax);
    if (arg2 == 0u)
    {
        loc_8 = arg2;
    }
    else
    {
        esi = arg3;
        loc_8 = arg2;
L_103251e2: ;
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
            goto L_10325256;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        if ((uint8_t)eax == 0x25u)
        {
            XI_GLOBAL(uint32_t, 0x109f82d4u) = (uint32_t)(0u);
;
            if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) != 0x23u)
            {
                esi = esi + 1u;
            }
            else
            {
                esi = esi + 1u;
                XI_GLOBAL(uint32_t, 0x109f82d4u) = (uint32_t)(1u);
;
                esi = esi + 1u;
            }
            t10 = arg_0x14;
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t10));
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
            xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(arg4));
            t11 = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t11));
            *out_ebx = ebx;
            *out_eax = t11;
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
            t12 = (free_expandtime_10325284(XI_CAST(unsigned char *, ecx), t11, arg4, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), t10, (*out_eax), ecx, edx, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t13 = (*out_ecx);
            t14 = (*out_edx);
            eax = t12;
            ecx = t13;
            edx = t14;
            esi = esi + 1u;
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
        }
        else
        {
            if ((xi_ld8(XI_PTR(unsigned char *, eax * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)) + 1u)) & 0x80u) == 0u)
            {
                edx = (XI_GLOBAL(uint32_t, 0x103d0030u));
            }
            else
            {
                edx = (XI_GLOBAL(uint32_t, 0x103d0030u));
                if (loc_8 > 1u)
                {
                    xi_st8(XI_PTR(unsigned char *, arg_0x4) + (0), (uint8_t)((uint8_t)eax));
                    arg_0x4 = (uint32_t)(arg_0x4 + 1u);
                    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 - 1u));
                    esi = esi + 1u;
                    loc_8 = loc_8 - 1u;
                }
            }
            t8 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
            t9 = arg_0x4;
            xi_st8(XI_PTR(unsigned char *, t9) + (0), (uint8_t)((uint8_t)t8));
            arg_0x4 = (uint32_t)(arg_0x4 + 1u);
            xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 - 1u));
            eax = (eax & 0xffffff00u) | t8;
            ecx = t9;
            esi = esi + 1u;
            loc_8 = loc_8 - 1u;
        }
        if (loc_8 != 0u) goto L_103251e2;
    }
L_10325256: ;
    if (loc_c == 0u)
    {
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x109f8410u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
        pnx_gcall((uint32_t)(uintptr_t)(ebx), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0x109f8410u);
        t16 = (*out_edx);
        edx = t16;
    }
    else
    {
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x13u));
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-16)));
        free_unlock_1031d077(0x13u, (*out_eax), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t15 = (*out_edx);
        edx = t15;
    }
    if (xi_ld32(pnx_sp0 + (-8)) == 0u)
    {
        ebx = xi_ld32(pnx_sp0 + (-16));
        esi = xi_ld32(pnx_sp0 + (-20));
        edi = xi_ld32(pnx_sp0 + (-24));
        goto L_10325280;
    }
    ebx = xi_ld32(pnx_sp0 + (-16));
    esi = xi_ld32(pnx_sp0 + (-20));
    edi = xi_ld32(pnx_sp0 + (-24));
    xi_st8(XI_PTR(unsigned char *, arg_0x4) + (0), (uint8_t)(0u));
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return arg2 - xi_ld32(pnx_sp0 + (-8));
L_10325280: ;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return 0u;
    return eax;
}
