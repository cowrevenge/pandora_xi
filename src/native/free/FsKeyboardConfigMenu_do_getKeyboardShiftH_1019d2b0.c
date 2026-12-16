/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019d2b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsKeyboardConfigMenu_do_getKeyboardShiftH_1019d2b0.h"
#include "FsKeyboardConfigMenu_keyboardStoreToAssin_shared_step_10123650.h"
#include "getKeyboardShiftH_10123640.h"

void FsKeyboardConfigMenu_do_getKeyboardShiftH(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((XI_GLOBAL(uint8_t, 0x1037a1a0u)) != 0xffu)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1037a1a0u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x29u);
        edi = 0x1037a1a0u;
L_1019d2c3: ;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = getKeyboardShiftH((uint32_t)(uint8_t)(eax));
        t2 = in_ecx;
        t3 = machine_edx;
        xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)t1));
        if (xi_ld8(XI_PTR(unsigned char *, edi) + (4)) != 0xffu)
        {
            eax = (t1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (4));
            ecx = t2;
            edx = t3;
            esi = esi + 1u;
            edi = edi + 4u;
            goto L_1019d2c3;
        }
        eax = (t1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (4));
        ecx = t2;
        edx = t3;
        if ((XI_GLOBAL(uint8_t, 0x1037a1a0u)) != 0xffu)
        {
            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1037a1a0u));
            ebx = 0x1037a1a0u;
            edi = 0x1037a1a0u;
L_1019d2e9: ;
            esi = 0u;
L_1019d2eb: ;
            if (xi_ld8(XI_PTR(unsigned char *, edi + esi)) == 0xffu)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + esi));
                goto L_1019d303;
            }
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + esi));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
            t4 = (FsKeyboardConfigMenu_keyboardStoreToAssin_shared_step((uint32_t)(uint8_t)(eax), (uint32_t)(uint8_t)(0u)), 0u);
            t5 = in_ecx;
            t6 = machine_edx;
            if ((int32_t)(esi + 1u) < 4)
            {
                eax = t4;
                ecx = t5;
                edx = t6;
                esi = esi + 1u;
                goto L_1019d2eb;
            }
            eax = t4;
            ecx = t5;
            edx = t6;
L_1019d303: ;
            if (xi_ld8(XI_PTR(unsigned char *, ebx) + (4)) != 0xffu)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx) + (4));
                edi = ebx + 4u;
                ebx = ebx + 4u;
                goto L_1019d2e9;
            }
        }
    }
    return;
}
