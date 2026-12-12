/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ea140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_ntTimeGet_100ea140.h"

void game_do_ntTimeGet(uint32_t arg1)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-24)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x100dc060u)();
    eax = t1;
    ebp = 0u;
    esi = 0u;
    edi = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    loc_4 = 0u;
    loc_8 = xi_ld32(pnx_sp0 + (-8)) & 0xffffffu;
L_100ea163: ;
    if (loc_4 == 0u)
    {
        if ((uint8_t)arg1 != 5u)
        {
            ecx = (uint8_t)arg1;
        }
        else
        {
            ecx = 0u;
        }
        if (xi_ld32(XI_PTR(unsigned char *, edi + esi + (uint8_t)ecx * 0x8c4u + 0x57ecu)) == 0u)
        {
            if ((uint8_t)arg1 != 5u)
            {
                ecx = (uint8_t)arg1;
            }
            else
            {
                ecx = 0u;
            }
            t2 = edi + esi + (uint8_t)ecx * 0x8c4u + 0x57d8u;
            xi_st8(XI_PTR(unsigned char *, t2) + (0), (uint8_t)(loc_8 >> 0x18u));
            edi = (XI_GLOBAL(uint32_t, 0x104dfd98u));
            loc_4 = t2;
        }
    }
    if ((uint8_t)arg1 != 5u)
    {
        ecx = (uint8_t)arg1;
    }
    else
    {
        ecx = 0u;
    }
    if (eax == xi_ld32(XI_PTR(unsigned char *, edi + esi + (uint8_t)ecx * 0x8c4u + 0x57f4u)))
    {
        ecx = (uint8_t)ecx * 0x231u;
    }
    else
    {
        if ((uint8_t)arg1 != 5u)
        {
            ecx = (uint8_t)arg1;
        }
        else
        {
            ecx = 0u;
        }
        if (xi_ld32(XI_PTR(unsigned char *, edi + esi + (uint8_t)ecx * 0x8c4u + 0x57f4u)) <= eax)
        {
            if ((uint8_t)arg1 != 5u)
            {
                ecx = (uint8_t)arg1;
            }
            else
            {
                ecx = 0u;
            }
            ecx = -(0x7fffffffu < eax - xi_ld32(XI_PTR(unsigned char *, edi + esi + (uint8_t)ecx * 0x8c4u + 0x57f4u))) + 1u;
        }
        else
        {
            if ((uint8_t)arg1 != 5u)
            {
                ecx = (uint8_t)arg1;
            }
            else
            {
                ecx = 0u;
            }
            ecx = 0x7fffffffu < xi_ld32(XI_PTR(unsigned char *, edi + esi + (uint8_t)ecx * 0x8c4u + 0x57f4u)) - eax;
        }
        if (ecx != 0u)
        {
            if ((uint8_t)arg1 != 5u)
            {
                eax = (uint8_t)arg1;
            }
            else
            {
                eax = 0u;
            }
            t3 = xi_ld32(XI_PTR(unsigned char *, edi + esi + (uint8_t)eax * 0x8c4u + 0x57f4u));
            xi_st8(XI_PTR(unsigned char *, edi + esi + (uint8_t)eax * 0x8c4u + 0x57d8u), (uint8_t)(loc_8 >> 0x18u));
            ecx = esi + (uint8_t)eax * 0x8c4u;
            ebp = edi + esi + (uint8_t)eax * 0x8c4u + 0x57d8u;
            eax = t3;
            edi = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        }
    }
    if ((uint8_t)((loc_8 >> 0x18u) + 1u) < 0x14u)
    {
        esi = esi + 0x70u;
        loc_8 = (loc_8 & 0xffffffu) | (uint8_t)((loc_8 >> 0x18u) + 1u) << 0x18u;
        goto L_100ea163;
    }
    if (loc_4 != 0u)
    {
        eax = loc_4;
        goto L_100ea356;
    }
    if (ebp != 0u)
    {
        loc_4 = ebp;
        goto L_100ea352;
    }
    return;
L_100ea352: ;
    eax = loc_4;
L_100ea356: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (56), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (60), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (64), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (68), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (72), (uint32_t)(0u));
    return;
}
