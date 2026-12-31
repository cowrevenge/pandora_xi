/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e8260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestPow_global_state_routine_101e8260.h"

uint32_t YkWndConquestPow_global_state_routine(uint32_t arg1, uint32_t *out_edx)
{
uint32_t cf;
    uint32_t eax = 0u;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t zf;

    XI_GLOBAL(uint32_t, 0x10663564u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10663560u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint16_t, 0x10663568u) = (uint16_t)(0u);
;
    eax = 0x1066356bu;
L_101e827f: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (-1), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax) + (1), (uint8_t)(0u));
    if ((int32_t)(eax + 3u) < (int32_t)0x10663583u)
    {
        eax = eax + 3u;
        goto L_101e827f;
    }
    eax = 0x10381b93u;
L_101e8295: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (-1), (uint8_t)(3u));
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(3u));
    if ((int32_t)(eax + 0x20u) < (int32_t)0x10381c93u)
    {
        eax = eax + 0x20u;
        goto L_101e8295;
    }
    eax = eax + 0x20u;
    if (arg1 != 0u)
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
        XI_GLOBAL(uint32_t, 0x10663560u) = (uint32_t)(t1);
;
        eax = 0u;
        ecx = 0u;
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        cf = 0u;
        pf = PARITY(0u);
        zf = 1u;
        sf = 0u;
        of = 0u;
L_101e82bc: ;
        xi_st8(XI_PTR(unsigned char *, 0x10663564u + eax), (uint8_t)(esi >> (ecx & 0x1fu) & 0xfu));
        if ((int32_t)(ecx + 4u) < 24)
        {
            eax = eax + 1u;
            cf = ecx + 4u < 0x18u;
            pf = PARITY((uint8_t)(ecx - 0x14u));
            zf = ecx == 0x14u;
            sf = (int32_t)(ecx - 0x14u) < 0;
            of = ((ecx + 4u ^ 0x18u) & (ecx + 4u ^ ecx - 0x14u)) >> 0x1fu;
            ecx = ecx + 4u;
            goto L_101e82bc;
        }
        ebx = (esi >> (ecx & 0x1fu) & 0xffffff00u) | (esi >> (ecx & 0x1fu) & 0xfu);
        ecx = 0x1066356bu;
        esi = arg1 + 0x10u;
L_101e82da: ;
        t2 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        xi_st8(XI_PTR(unsigned char *, ecx) + (-1), (uint8_t)(t2 & 0x7fu));
        xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)(t2 >> 7u & 7u));
        xi_st8(XI_PTR(unsigned char *, ecx) + (1), (uint8_t)(t2 >> 0xau & 7u));
        if ((int32_t)(ecx + 3u) < (int32_t)0x10663583u)
        {
            ecx = ecx + 3u;
            ebx = (t2 >> 7u & 0xffffff00u) | (t2 >> 7u & 7u);
            esi = esi + 4u;
            goto L_101e82da;
        }
        eax = (t2 >> 0xau & 0xffffff00u) | (t2 >> 0xau & 7u);
    }
    *out_edx = 3u;
    return (uint32_t)(eax);
}
