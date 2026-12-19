/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ea780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_gcGroupSetComlinkMessageCallBack_100ea780.h"

uint32_t game_do_gcGroupSetComlinkMessageCallBack(uint32_t arg1, uint32_t in_edi, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = arg_0xc;
    t2 = xi_ld8(XI_PTR(unsigned char *, arg_0xc) + (4));
    arg_0xc = (uint32_t)((uint8_t)t2);
    t3 = arg_0xc;
    t4 = xi_ld8(XI_PTR(unsigned char *, t1) + (6));
    xi_st8(XI_PTR(unsigned char *, arg1 + (uint8_t)t3 + 0x980fu), (uint8_t)((uint8_t)t4));
    t5 = xi_ld8(XI_PTR(unsigned char *, t1) + (5));
    xi_st8(XI_PTR(unsigned char *, arg1 + (uint8_t)t3 + 0x9808u), (uint8_t)((uint8_t)t5));
    if ((uint8_t)t5 == 0u)
    {
        eax = t1;
        edx = t3;
        esi = (uint8_t)t3;
    }
    else
    {
        eax = t1;
        edx = t3;
        esi = (uint8_t)t3;
        if (xi_ld32(XI_PTR(unsigned char *, arg1 + esi * 4u + 0x9818u)) == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1 + esi * 4u + 0x9818u));
            goto L_100ea7c8;
        }
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1 + esi * 4u + 0x9818u));
        if (ecx != 1u) goto L_100ea7db;
        ecx = ecx - 1u;
        loc_c = 2u;
L_100ea7ca: ;
        t6 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (5));
        t7 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (6));
        *out_eax = t7;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t8 = pnx_gcall(0x100eaab0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(edx), (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(loc_c), (uint32_t)(uintptr_t)(in_edi));
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
L_100ea7db: ;
    xi_st32(XI_PTR(unsigned char *, arg1 + esi * 4u + 0x9818u), (uint32_t)(2u));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100ea7c8: ;
    loc_c = 1u;
    goto L_100ea7ca;
    return eax;
}
