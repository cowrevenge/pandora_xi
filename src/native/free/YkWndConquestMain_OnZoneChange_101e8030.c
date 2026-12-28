/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e8030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestMain_OnZoneChange_101e8030.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "send_0x05A_reqconquest_10098010.h"

uint32_t YkWndConquestMain_OnZoneChange(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = pnx_gcall_at(pnx_esp, 0x100dc130u, 0x0u, 0u, 0u, 0u, 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 - (XI_GLOBAL(uint32_t, 0x1066358cu)) > 0x78u)
    {
        ecx = t2;
        edx = t3;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t4 = send_0x05A_reqconquest(XI_CAST(unsigned char *, (*out_ecx)), 0x101e80f0u, 0x101e8200u, 0x101e8260u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t5 = (*out_edx);
        if ((uint8_t)t4 != 0u)
        {
            edx = t5;
            t6 = (XI_GLOBAL(uint32_t, 0x105781f8u));
            XI_GLOBAL(uint8_t, 0x10663588u) = (uint8_t)(0u);
;
            XI_GLOBAL(uint32_t, 0x10663644u) = (uint32_t)(0u);
;
            if (t6 == 0u)
            {
                ecx = 0u;
            }
            else
            {
                eax = t6;
                *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                (KaHelpMes_SetLoadMes(XI_CAST(unsigned char *, eax + 0x20u), 2u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
                t7 = (*out_ecx);
                t8 = (*out_edx);
                ecx = t7;
                edx = t8;
            }
            eax = 0x1037fd52u;
            ecx = (ecx & 0xffffff00u) | 8u;
L_101e808b: ;
            xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)ecx));
            if ((int32_t)(eax + 0x20u) < (int32_t)0x103811f2u)
            {
                eax = eax + 0x20u;
                goto L_101e808b;
            }
            eax = 0x10381210u;
L_101e809c: ;
            xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (0)) & 0xfbu));
            xi_st8(XI_PTR(unsigned char *, eax) + (2), (uint8_t)((uint8_t)ecx));
            xi_st8(XI_PTR(unsigned char *, eax) + (3), (uint8_t)((uint8_t)ecx));
            if ((int32_t)(eax + 0x20u) < (int32_t)0x103812b0u)
            {
                eax = eax + 0x20u;
                goto L_101e809c;
            }
            eax = 0x10381830u;
            edx = (edx & 0xffffff00u) | (uint8_t)(edx | 0xffu);
L_101e80b7: ;
            xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (1)) & 0xfdu));
            xi_st8(XI_PTR(unsigned char *, eax) + (2), (uint8_t)((uint8_t)edx));
            xi_st8(XI_PTR(unsigned char *, eax) + (3), (uint8_t)((uint8_t)ecx));
            if ((int32_t)(eax + 0x20u) < (int32_t)0x10381b70u)
            {
                eax = eax + 0x20u;
                goto L_101e80b7;
            }
            eax = 0x10381b90u;
            ecx = (ecx & 0xffffff00u) | 3u;
L_101e80d2: ;
            xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (0)) & 0xfbu));
            xi_st8(XI_PTR(unsigned char *, eax) + (2), (uint8_t)((uint8_t)ecx));
            xi_st8(XI_PTR(unsigned char *, eax) + (3), (uint8_t)((uint8_t)ecx));
            if ((int32_t)(eax + 0x20u) < (int32_t)0x10381c90u)
            {
                eax = eax + 0x20u;
                goto L_101e80d2;
            }
        }
    }
    return (uint32_t)(eax);
}
