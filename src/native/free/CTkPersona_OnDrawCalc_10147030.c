/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10147030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersona_OnDrawCalc_10147030.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "gcZoneSendQue_SetIfNotQueued_10097fd0.h"

uint32_t CTkPersona_OnDrawCalc(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu));
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu));
        t1 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21u));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21u), (uint8_t)((uint8_t)(t1 - 1u)));
        if ((int8_t)(t1 - 1u) >= 0)
        {
            eax = (eax & 0xffffff00u) | (uint8_t)(t1 - 1u);
            edx = in_edx;
        }
        else
        {
            eax = (eax & 0xffffff00u) | (uint8_t)(t1 - 1u);
            *out_eax = eax;
            *out_ecx = (uint32_t)(uintptr_t)(self);
            *out_edx = in_edx;
            t2 = gcZoneSendQue_SetIfNotQueued(XI_CAST(unsigned char *, (*out_ecx)), 0x10147010u, 0u, (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx);
            t3 = (*out_ecx);
            t4 = (*out_edx);
            if ((uint8_t)t2 == 0u)
            {
                eax = t2;
                ecx = t3;
                edx = t4;
                t7 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
                xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint8_t)((uint8_t)(t7 + 1u)));
                if ((int8_t)t7 <= 10)
                {
                    eax = (eax & 0xffffff00u) | t7;
                    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21u), (uint8_t)(0x14u));
                }
                else
                {
                    eax = (eax & 0xffffff00u) | t7;
                    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu), (uint8_t)(1u));
                }
            }
            else
            {
                edx = t4;
                xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu), (uint8_t)(1u));
                if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
                {
                    eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
                }
                else
                {
                    eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
                    *out_eax = eax;
                    *out_edx = edx;
                    t5 = KaHelpMes_SetLoadMes(XI_CAST(unsigned char *, eax + 0x20u), 0x40u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
                    t6 = (*out_edx);
                    eax = t5;
                    edx = t6;
                }
            }
        }
    }
    if ((XI_GLOBAL(uint8_t, 0x10485824u)) & 1u)
    {
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1fu), (uint8_t)(1u));
    }
    *out_edx = edx;
    return eax;
}
