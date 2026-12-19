/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10325d40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_strnicmp_10325d40_10325d40.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_unlock_1031d077_1031d077.h"

uint32_t free_strnicmp_10325d40(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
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
    if (arg3 == 0u)
    {
        ecx = arg3;
        edx = in_edx;
    }
    else
    {
        if ((XI_GLOBAL(uint32_t, 0x109b27b8u)) != 0u)
        {
            XI_GLOBAL(uint32_t, 0x109f8410u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x109f8410u)) + 1u);
;
            if ((int32_t)(XI_GLOBAL(uint32_t, 0x109f840cu)) > 0)
            {
                XI_GLOBAL(uint32_t, 0x109f8410u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x109f8410u)) - 1u);
;
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
                (free_lock_1031d016(0u, XI_CAST(unsigned char *, arg3), 0x13u, in_eax, in_ebp, arg3, edi, in_edx, esi, edi, in_edx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
                t1 = machine_edx;
                edx = t1;
                loc_14 = 1u;
            }
            else
            {
                edx = in_edx;
                loc_14 = 0u;
            }
            eax = 0u;
            ecx = arg3;
            ebx = 0u;
            esi = arg1;
            edi = arg2;
L_10325de4: ;
            if (((eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0))) == 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
                goto L_10325e0f;
            }
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
            ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
            if (ebx == 0u) goto L_10325e0f;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-28)));
            t2 = pnx_gcall(0x10314653u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebx));
            t3 = in_ecx;
            t4 = machine_edx;
            *out_edx = t4;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-24)));
            t5 = pnx_gcall(0x10314653u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
            t6 = machine_edx;
            if (t5 != t2)
            {
                edx = t6;
                cf = t5 < t2;
                goto L_10325e15;
            }
            eax = t5;
            edx = t6;
            ebx = t2;
            esi = esi + 1u;
            edi = edi + 1u;
            if (ecx != 1u)
            {
                ecx = ecx - 1u;
                goto L_10325de4;
            }
L_10325e0f: ;
            if (eax == ebx)
            {
                ecx = 0u;
                goto L_10325e1e;
            }
            cf = eax < ebx;
L_10325e15: ;
            if (cf)
            {
                ecx = 0xffffffffu;
            }
            else
            {
                ecx = 1u;
            }
L_10325e1e: ;
            if (loc_14 != 0u)
            {
                eax = loc_14;
                xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-8)));
                free_unlock_1031d077(0x13u, in_eax, edx, &pnx_callee_eax, &pnx_callee_edx);
                t7 = machine_edx;
                edx = t7;
            }
            else
            {
                XI_GLOBAL(uint32_t, 0x109f8410u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x109f8410u)) - 1u);
;
            }
        }
        else
        {
            eax = 0x109b27b0u;
            ecx = arg3;
            esi = arg1;
            edi = arg2;
L_10325d6c: ;
            if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) << 8u >> 8u == 0u)
            {
                eax = (((eax & 0xffff00ffu) | xi_ld8(XI_PTR(unsigned char *, esi) + (0)) << 8u >> 8u << 8u) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
                goto L_10325d95;
            }
            eax = (((eax & 0xffff00ffu) | xi_ld8(XI_PTR(unsigned char *, esi) + (0)) << 8u >> 8u << 8u) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
            if ((uint8_t)eax == 0u)
            {
                eax = (eax & 0xffffff00u) | (uint8_t)eax;
                goto L_10325d95;
            }
            eax = (eax & 0xffffff00u) | (uint8_t)eax;
            if ((uint8_t)(eax >> 8u) < 0x41u)
            {
                esi = esi + 1u;
                edi = edi + 1u;
            }
            else
            {
                esi = esi + 1u;
                edi = edi + 1u;
                if ((uint8_t)(eax >> 8u) <= 0x5au)
                {
                    eax = (eax & 0xffff00ffu) | (uint8_t)((uint8_t)(eax >> 8u) + 0x20u) << 8u;
                }
            }
            if ((uint8_t)eax >= 0x41u)
            {
                if ((uint8_t)eax <= 0x5au)
                {
                    eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax + 0x20u);
                }
            }
            if ((uint8_t)(eax >> 8u) != (uint8_t)eax)
            {
                cf = (uint8_t)(eax >> 8u) < (uint8_t)eax;
                goto L_10325d9f;
            }
            if (ecx != 1u)
            {
                ecx = ecx - 1u;
                goto L_10325d6c;
            }
L_10325d95: ;
            if ((uint8_t)(eax >> 8u) == (uint8_t)eax)
            {
                ecx = 0u;
                edx = (in_edx & 0xffff00ffu) | 0x2000u;
                goto L_10325e3a;
            }
            cf = (uint8_t)(eax >> 8u) < (uint8_t)eax;
L_10325d9f: ;
            if (cf)
            {
                ecx = 0xffffffffu;
                edx = (in_edx & 0xffff00ffu) | 0x2000u;
            }
            else
            {
                ecx = 1u;
                edx = (in_edx & 0xffff00ffu) | 0x2000u;
            }
        }
    }
L_10325e3a: ;
    *out_edx = edx;
    return ecx;
    return eax;
}
