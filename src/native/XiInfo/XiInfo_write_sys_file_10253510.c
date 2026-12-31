/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10253510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiInfo_write_sys_file_10253510.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_FileMngSubmitPath3F4Kind3_101c4940.h"

uint32_t XiInfo_write_sys_file(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((int32_t)arg1 > 3)
    {
        eax = arg1;
        edx = in_edx;
    }
    else
    {
        if (xi_ld8(XI_PTR(unsigned char *, 0x10389d0du + arg1 * 0x14u)) == 0u)
        {
            eax = (arg1 * 5u & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10389d0du + arg1 * 0x14u));
            edx = in_edx;
        }
        else
        {
            if (xi_ld32(XI_PTR(unsigned char *, 0x10389d18u + arg1 * 0x14u)) != 0u)
            {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
                edx = in_edx & 0xffffff00u;
                goto L_10253577;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10389d18u + arg1 * 0x14u));
            t1 = xi_ld32(XI_PTR(unsigned char *, 0x10389d10u + arg1 * 0x14u)) + 1u;
            *out_eax = eax;
            *out_ecx = t1;
            *out_edx = in_edx & 0xffffff00u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            t2 = Allocator_Generic(t1, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
            t3 = (*out_ecx);
            t4 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, 0x10389d18u + arg1 * 0x14u), (uint32_t)(t2));
            if (t2 == 0u)
            {
                ecx = t3;
                edx = t4;
            }
            else
            {
                edi = t2;
                t5 = xi_ld32(XI_PTR(unsigned char *, 0x10389d10u + arg1 * 0x14u)) + 1u;
                eax = 0u;
                ecx = t5 >> 2u;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                ecx = t5 & 3u;
                while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
                edx = t5;
            }
            if (xi_ld32(XI_PTR(unsigned char *, 0x10389d18u + arg1 * 0x14u)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, 0x10389d18u + arg1 * 0x14u));
                edx = (edx & 0xffffff00u) | 1u;
                goto L_102535c5;
            }
            edx = (edx & 0xffffff00u) | 1u;
L_10253577: ;
            if ((int32_t)arg3 <= 0)
            {
                eax = arg3;
            }
            else
            {
                ebx = in_ebx & 0xffffff00u;
                edi = 0u;
L_10253586: ;
                if (xi_ld8(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, 0x10389d18u + arg1 * 0x14u)))) != xi_ld8(XI_PTR(unsigned char *, arg2 + edi)))
                {
                    eax = edi + xi_ld32(XI_PTR(unsigned char *, 0x10389d18u + arg1 * 0x14u));
                    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2 + edi));
                    goto L_10253596;
                }
                eax = edi + xi_ld32(XI_PTR(unsigned char *, 0x10389d18u + arg1 * 0x14u));
                ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2 + edi));
                if ((uint8_t)edx == 0u) goto L_1025359a;
L_10253596: ;
                xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)ecx));
                ebx = (ebx & 0xffffff00u) | 1u;
L_1025359a: ;
                if ((int32_t)(edi + 1u) < (int32_t)arg3)
                {
                    edi = edi + 1u;
                    goto L_10253586;
                }
                if ((uint8_t)ebx == 0u)
                {
                    eax = arg3;
                }
                else
                {
                    if ((XI_GLOBAL(uint32_t, 0x10662dccu)) == 0u)
                    {
                        eax = arg3;
                    }
                    else
                    {
                        ecx = (XI_GLOBAL(uint32_t, 0x10662dccu));
                        t6 = xi_ld32(XI_PTR(unsigned char *, 0x10389d10u + arg1 * 0x14u)) + 1u;
                        t7 = xi_ld32(XI_PTR(unsigned char *, 0x10389d18u + arg1 * 0x14u));
                        t8 = xi_ld32(XI_PTR(unsigned char *, 0x10389d08u + arg1 * 0x14u));
                        *out_eax = t7;
                        *out_edx = t8;
                        pnx_esp = pnx_sp0_src - 0x4u;
                        t9 = (TextInputFiles_FileMngSubmitPath3F4Kind3(ecx, t8, t8, t7, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                        t10 = (*out_edx);
                        eax = t9;
                        edx = t10;
                    }
                }
            }
        }
    }
L_102535c5: ;
    *out_edx = edx;
    return eax;
}
