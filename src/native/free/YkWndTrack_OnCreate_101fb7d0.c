/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fb7d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndTrack_OnCreate_101fb7d0.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "gcTrackingListReqSet_100f9360.h"

uint32_t YkWndTrack_OnCreate(unsigned char *self, uint32_t in_df, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double d12;
    double d17;
    double d22;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x66u)) != 0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        t1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), (*out_edx), reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_edx);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (t1 == 0u)
        {
            ecx = t2;
            edx = t3;
        }
        else
        {
            ecx = t2;
            edx = t3;
            edi = t1;
            *out_ecx = ecx;
            *out_edx = edx;
            t4 = gcTrackingListReqSet(0u, XI_CAST(unsigned char *, (*out_ecx)), in_df, (*out_eax), reg_edi, reg_edi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx);
            t5 = (*out_ecx);
            t6 = (*out_edx);
            if ((uint8_t)t4 == 0u)
            {
                ecx = t5;
                edx = t6;
            }
            else
            {
                edx = t6;
                if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0u)
                {
                    eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
                    *out_edx = edx;
                    KaHelpMes_SetLoadMes(XI_CAST(unsigned char *, eax + 0x20u), 0x80u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
                    t7 = (*out_edx);
                    edx = t7;
                }
                xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x65u), (uint8_t)(1u));
                xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x62u), (uint16_t)(0x708u));
                *out_eax = xi_ld32(XI_PTR(unsigned char *, edi));
                *out_edx = edx;
                t8 = xi_ld32(XI_PTR(unsigned char *, edi));
                t9 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t8 + 0x1bcu)), 0x12u, 0u, edi, 0u, 0u);
                t10 = (*out_ecx);
                t11 = (*out_edx);
                d12 = (double)xi_ldf32(XI_PTR(unsigned char *, t9));
                xi_fpush(pnx_st, pnx_top, d12);
                t13 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u), (uint16_t)((uint16_t)t13));
                *out_edx = xi_ld32(XI_PTR(unsigned char *, edi));
                t14 = xi_ld32(XI_PTR(unsigned char *, edi));
                t15 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t14 + 0x1bcu)), 0x12u, 0u, edi, 0u, 0u);
                t16 = (*out_edx);
                d17 = (double)xi_ldf32(XI_PTR(unsigned char *, t15 + 4u));
                xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u), (float)((float)d17));
                *out_eax = xi_ld32(XI_PTR(unsigned char *, edi));
                *out_edx = t16;
                t18 = xi_ld32(XI_PTR(unsigned char *, edi));
                t19 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t18 + 0x1bcu)), 0x12u, 0u, edi, 0u, 0u);
                t20 = (*out_ecx);
                t21 = (*out_edx);
                *out_ecx = t20;
                *out_edx = t21;
                d22 = (double)xi_ldf32(XI_PTR(unsigned char *, t19 + 8u));
                xi_fpush(pnx_st, pnx_top, d22);
                t23 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                t24 = (*out_ecx);
                t25 = (*out_edx);
                xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6au), (uint16_t)((uint16_t)t23));
                ecx = t24;
                edx = t25;
            }
        }
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u), (uint16_t)(0xffffu));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u), (uint8_t)(1u));
    }
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u), (uint8_t)(1u));
    if ((XI_GLOBAL(uint32_t, 0x10663888u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663888u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663888u));
        if (xi_ld8(XI_PTR(unsigned char *, eax + 0x10au)) == 0u)
        {
            xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x30u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x30u)) & 0xfbu));
        }
    }
    *out_edx = edx;
    return eax;
}
