/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eaf00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_ntTimeGetSec_100eaf00.h"

void game_do_ntTimeGetSec(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (arg1 != 0u)
    {
        if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (245)) & 0x40u) == 0u)
        {
            eax = in_eax;
    ecx = (uint32_t)(uintptr_t)(self);
            edx = in_edx;
        }
        else
        {
            xi_st8(XI_PTR(unsigned char *, arg1) + (1), (uint8_t)(0u));
            *out_ecx = (uint32_t)(uintptr_t)(self);
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
            t1 = pnx_gcall(0x100dc080u, 0x0u, 0u, 0u, 0u, 0u);
            t2 = in_ecx;
            t3 = machine_edx;
            xi_st32(XI_PTR(unsigned char *, arg1) + (1028), (uint32_t)(t1));
            xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)(3u));
            eax = t1;
            ecx = t2;
            edx = t3;
        }
        if (xi_ld8(XI_PTR(unsigned char *, arg2) + (244)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (244));
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (244));
            esi = 0u;
            edi = arg2 + 4u;
L_100eaf3b: ;
            *out_edi = edi;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
            pnx_gcall(0x100eaf70u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebx));
            t4 = in_ecx;
            t5 = machine_edx;
            if ((int32_t)(esi + 1u) < (int32_t)xi_ld8(XI_PTR(unsigned char *, arg2) + (244)))
            {
                eax = xi_ld8(XI_PTR(unsigned char *, arg2) + (244));
                ecx = t4;
                edx = t5;
                esi = esi + 1u;
                edi = edi + 8u;
                goto L_100eaf3b;
            }
            eax = xi_ld8(XI_PTR(unsigned char *, arg2) + (244));
        }
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, arg2) + (245)) < 0)
        {
            xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)(1u));
        }
    }
    *out_edi = in_edi;
    return;
}
