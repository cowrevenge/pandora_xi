/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e8030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestMain_OnZoneChange_101e8030.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "send_0x05A_reqconquest_10098010.h"

void YkWndConquestMain_OnZoneChange(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    uint32_t t8;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = ((uint32_t (*)(void))(uintptr_t)0x100dc130u)();
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 - (XI_GLOBAL(uint32_t, 0x1066358cu)) > 0x78u)
    {
        ecx = t2;
        edx = t3;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t4 = send_0x05A_reqconquest(XI_CAST(unsigned char *, 0x101e80f0u), 0x101e8200u, 0x101e8260u, 0x101e8260u, ecx, edx, edx, &pnx_callee_ecx, &pnx_callee_edx);
        t5 = machine_edx;
        if ((uint8_t)t4 != 0u)
        {
            edx = t5;
            t6 = (XI_GLOBAL(uint32_t, 0x105781f8u));
            XI_GLOBAL(uint32_t, 0x10663588u) = (uint8_t)(0u);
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
                xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
                (KaHelpMes_SetLoadMes(XI_CAST(unsigned char *, eax + 0x20u), 2u, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
                t7 = in_ecx;
                t8 = machine_edx;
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
    return;
}
