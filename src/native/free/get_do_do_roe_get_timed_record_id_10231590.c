/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10231590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "get_do_do_roe_get_timed_record_id_10231590.h"

void get_do_do_roe_get_timed_record_id(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    if (arg1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
        t2 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10230bd0u)(t1);
        t3 = machine_edx;
        if ((int32_t)arg3 < 0)
        {
            eax = t2;
            edx = t3;
        }
        else
        {
            eax = t2;
            edx = t3;
            ebp = t1;
            if ((int32_t)arg3 < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (68)))
            {
                if (arg3 * 8u + xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) == 0u)
                {
                    eax = arg3 * 8u + xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
                }
                else
                {
                    eax = arg3 * 8u + xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
                    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) != 0u)
                    {
                        esi = (arg1 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
                        *out_edx = edx;
                        t4 = (XI_GLOBAL(uint32_t, 0x10621808u));
                        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                        t5 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1015b9e0u)((uint16_t)esi);
                        t6 = in_ecx;
                        t7 = machine_edx;
                        if (t5 == 0u)
                        {
                            eax = t5;
                            edx = t7;
                        }
                        else
                        {
                            eax = t5;
                            ecx = t6;
                            edx = t7;
                            edi = t5;
                            t8 = (edx & 0xffffff00u) | ebp == arg3;
                            *out_eax = eax;
                            *out_ecx = ecx;
                            *out_edx = t8;
                            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
                            t9 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10231250u)(edi, arg2, esi, arg4, 0u, t8);
                            t10 = in_ecx;
                            t11 = machine_edx;
                            *out_edx = t11;
                            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-44)));
                            t12 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10231360u)(edi, esi, arg2);
                            t13 = machine_edx;
                            eax = t12;
                            edx = t13;
                        }
                    }
                }
            }
        }
    }
    *out_edx = edx;
    return;
}
