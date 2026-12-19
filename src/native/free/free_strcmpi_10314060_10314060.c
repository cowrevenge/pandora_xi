/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10314060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_strcmpi_10314060_10314060.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_unlock_1031d077_1031d077.h"

uint32_t free_strcmpi_10314060(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x109b27b8u)) != 0u)
    {
        XI_GLOBAL(uint32_t, 0x109f8410u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x109f8410u)) + 1u);
;
        if ((int32_t)(XI_GLOBAL(uint32_t, 0x109f840cu)) > 0)
        {
            XI_GLOBAL(uint32_t, 0x109f8410u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x109f8410u)) - 1u);
;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
            (free_lock_1031d016(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), 0x13u, in_eax, in_ebp, (uint32_t)(uintptr_t)(self), edi, in_edx, esi, edi, in_edx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t1 = in_ecx;
            t2 = machine_edx;
            ecx = t1;
            edx = t2;
            loc_14 = 1u;
        }
        else
        {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
            loc_14 = 0u;
        }
        eax = 0xffu;
        ebx = 0u;
        esi = arg2;
        edi = arg1;
L_103140e4: ;
        if ((uint8_t)eax == 0u)
        {
            eax = (eax & 0xffffff00u) | (uint8_t)eax;
            goto L_1031410f;
        }
        eax = (eax & 0xffffff00u) | (uint8_t)eax;
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == xi_ld8(XI_PTR(unsigned char *, edi) + (0)))
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
            ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
            esi = esi + 1u;
            edi = edi + 1u;
            goto L_103140e4;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        esi = esi + 1u;
        edi = edi + 1u;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-24)));
        t3 = pnx_gcall(0x10314653u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebx));
        t4 = in_ecx;
        t5 = machine_edx;
        *out_edx = t5;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-20)));
        t6 = pnx_gcall(0x10314653u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
        t7 = in_ecx;
        t8 = machine_edx;
        if ((uint8_t)t3 == (uint8_t)t6)
        {
            eax = t6;
            ecx = t7;
            edx = t8;
            ebx = t3;
            goto L_103140e4;
        }
        eax = t6;
        ecx = t7;
        edx = t8;
        cf = (uint8_t)t3 < (uint8_t)t6;
        eax = -cf + 1u - cf;
L_1031410f: ;
        if (loc_14 != 0u)
        {
            ebx = eax;
            eax = loc_14;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-8)));
            free_unlock_1031d077(0x13u, in_eax, edx, &pnx_callee_eax, &pnx_callee_edx);
            t9 = machine_edx;
            edx = t9;
        }
        else
        {
            ebx = eax;
            XI_GLOBAL(uint32_t, 0x109f8410u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x109f8410u)) - 1u);
;
        }
        eax = ebx;
    }
    else
    {
        eax = (0x109b27b0u & 0xffffff00u) | 0xffu;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        esi = arg2;
        edi = arg1;
L_1031407c: ;
        if ((uint8_t)eax == 0u)
        {
            eax = (eax & 0xffffff00u) | (uint8_t)eax;
            goto L_103140ae;
        }
        eax = (eax & 0xffffff00u) | (uint8_t)eax;
        if (xi_ld8(XI_PTR(unsigned char *, edi) + (0)) << 8u >> 8u == xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
        {
            eax = (((eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0))) & 0xffff00ffu) | xi_ld8(XI_PTR(unsigned char *, edi) + (0)) << 8u;
            esi = esi + 1u;
            edi = edi + 1u;
            goto L_1031407c;
        }
        eax = (((eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0))) & 0xffff00ffu) | xi_ld8(XI_PTR(unsigned char *, edi) + (0)) << 8u;
        esi = esi + 1u;
        edi = edi + 1u;
        if ((uint8_t)((uint8_t)((uint8_t)((uint8_t)(eax >> 8u) - 0x41u) + (-((uint8_t)((uint8_t)(eax >> 8u) - 0x41u) < 0x1au) & 0x20u)) + 0x41u) == (uint8_t)(((uint8_t)((uint8_t)((uint8_t)eax - 0x41u) + (-((uint8_t)((uint8_t)eax - 0x41u) < 0x1au) & 0x20u)) * 0x100u + 0x4100u) >> 8u))
        {
            ecx = (ecx & 0xffffff00u) | (-((uint8_t)((uint8_t)(eax >> 8u) - 0x41u) < 0x1au) & 0x20u);
            eax = (((eax & 0xffff00ffu) | (uint8_t)((uint8_t)((uint8_t)((uint8_t)eax - 0x41u) + (-((uint8_t)((uint8_t)eax - 0x41u) < 0x1au) & 0x20u)) + 0x41u) << 8u) & 0xffffff00u) | (uint8_t)((uint8_t)((uint8_t)((uint8_t)(eax >> 8u) - 0x41u) + (-((uint8_t)((uint8_t)(eax >> 8u) - 0x41u) < 0x1au) & 0x20u)) + 0x41u);
            goto L_1031407c;
        }
        cf = (uint8_t)((uint8_t)((uint8_t)((uint8_t)(eax >> 8u) - 0x41u) + (-((uint8_t)((uint8_t)(eax >> 8u) - 0x41u) < 0x1au) & 0x20u)) + 0x41u) < (uint8_t)(((uint8_t)((uint8_t)((uint8_t)eax - 0x41u) + (-((uint8_t)((uint8_t)eax - 0x41u) < 0x1au) & 0x20u)) * 0x100u + 0x4100u) >> 8u);
        eax = (((eax & 0xffff00ffu) | (uint8_t)((uint8_t)((uint8_t)((uint8_t)eax - 0x41u) + (-((uint8_t)((uint8_t)eax - 0x41u) < 0x1au) & 0x20u)) + 0x41u) << 8u) & 0xffffff00u) | (uint8_t)((uint8_t)((uint8_t)((uint8_t)(eax >> 8u) - 0x41u) + (-((uint8_t)((uint8_t)(eax >> 8u) - 0x41u) < 0x1au) & 0x20u)) + 0x41u);
        eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)-cf - 0xffu - cf);
L_103140ae: ;
        eax = (uint32_t)(int8_t)eax;
        edx = in_edx;
    }
    *out_edx = edx;
    return eax;
    return eax;
}
