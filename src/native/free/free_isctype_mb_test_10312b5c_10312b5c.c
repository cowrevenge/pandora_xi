/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10312b5c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_isctype_mb_test_10312b5c_10312b5c.h"

uint32_t free_isctype_mb_test_10312b5c(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax)
{
uint32_t eax;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x10312b6du:  goto E_10312b6d;
    case 0x10312b74u:  goto E_10312b74;
    case 0x10312b82u: eax = in_eax; goto E_10312b82;
    case 0x10312b84u: eax = in_eax; goto E_10312b84;
    case 0x10312b88u: eax = in_eax; goto E_10312b88;
    case 0x10312b89u: eax = in_eax; goto E_10312b89;
    default: break;
    }
E_10312b5c:
    t1 = xi_ld8(XI_PTR(unsigned char *, 0x109f9561u + (uint8_t)arg1));
    if ((t1 & (uint8_t)arg3) != 0u) goto L_10312b89;
E_10312b6d:
    if (arg2 == 0u)
    {
E_10312b82:
        eax = 0u;
    }
    else
    {
E_10312b74:
        eax = xi_ld16(XI_PTR(unsigned char *, 0x103d003au + (uint8_t)arg1 * 2u)) & arg2;
    }
E_10312b84:
    if (eax != 0u) goto L_10312b89;
E_10312b88:
    return eax;
L_10312b89: ;
E_10312b89:
    return 1u;
    return eax;
}
