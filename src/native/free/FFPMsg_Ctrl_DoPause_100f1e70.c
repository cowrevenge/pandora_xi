/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f1e70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFPMsg_Ctrl_DoPause_100f1e70.h"

uint32_t FFPMsg_Ctrl_DoPause(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x100f1e7au: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_100f1e7a;
    case 0x100f1e8au: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_100f1e8a;
    case 0x100f1e8fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_100f1e8f;
    case 0x100f1e99u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_100f1e99;
    case 0x100f1e9eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_100f1e9e;
    case 0x100f1ea6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f1ea6;
    case 0x100f1eabu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f1eab;
    case 0x100f1eb5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f1eb5;
    case 0x100f1ebcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f1ebc;
    case 0x100f1ec3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100f1ec3;
    case 0x100f1ecbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_100f1ecb;
    case 0x100f1ed0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_100f1ed0;
    case 0x100f1ed5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_100f1ed5;
    case 0x100f1edau: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_100f1eda;
    case 0x100f1edeu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_100f1ede;
    case 0x100f1ee5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_100f1ee5;
    case 0x100f1eedu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_100f1eed;
    case 0x100f1ef4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_100f1ef4;
    default: break;
    }
E_100f1e70:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1031044eu)(0u);
    t2 = machine_edx;
    eax = t1;
    edx = t2;
E_100f1e7a:
    t3 = xi_ld32(self + (32));
    xi_st16(self + (4), (uint16_t)(0u));
    if (t3 != 0u)
    {
        ecx = t3;
E_100f1e8a:
        if (xi_ld32(self + (40)) != ecx)
        {
E_100f1e8f:
            if (xi_ld16(XI_PTR(unsigned char *, ecx) + (4184)) != 0u)
            {
E_100f1e99:
                *out_eax = eax;
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                t4 = ((uint32_t (*)(void))(uintptr_t)0x100f2a70u)();
                t5 = machine_edx;
                eax = t4;
                edx = t5;
            }
        }
    }
E_100f1e9e:
    if (xi_ld32(self + (28)) == 0u) goto L_100f1ec3;
    esi = xi_ld32(self + (28));
L_100f1ea6: ;
E_100f1ea6:
    if (xi_ld32(self + (40)) != esi)
    {
E_100f1eab:
        if (xi_ld16(XI_PTR(unsigned char *, esi) + (4184)) != 0u)
        {
E_100f1eb5:
            *out_eax = eax;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
            t6 = ((uint32_t (*)(void))(uintptr_t)0x100f2a70u)();
            t7 = machine_edx;
            eax = t6;
            edx = t7;
        }
    }
E_100f1ebc:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        goto L_100f1ea6;
    }
L_100f1ec3: ;
E_100f1ec3:
    if (xi_ld32(self + (40)) != 0u)
    {
        ecx = xi_ld32(self + (40));
E_100f1ecb:
        if (ecx != xi_ld32(self + (32)))
        {
E_100f1ed0:
            if (ecx != xi_ld32(self + (36)))
            {
E_100f1ed5:
                *out_edx = edx;
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
                t8 = ((uint32_t (*)(void))(uintptr_t)0x100f2c40u)();
                t9 = machine_edx;
                eax = t8;
                edx = t9;
E_100f1eda:
                if ((uint8_t)eax != 0u)
                {
E_100f1ede:
                    if (xi_ld8(self + (6)) == 0u)
                    {
                        eax = (eax & 0xffffff00u) | xi_ld8(self + (6));
                    }
                    else
                    {
                        eax = (eax & 0xffffff00u) | xi_ld8(self + (6));
E_100f1ee5:
                        *out_eax = eax;
                        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                        t10 = ((uint32_t (*)(void))(uintptr_t)0x100f2b80u)();
                        eax = t10;
E_100f1eed:
                        xi_st32(self + (40), (uint32_t)(0u));
                    }
                }
            }
        }
    }
E_100f1ef4:
    xi_st8(self + (7), (uint8_t)(0u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
