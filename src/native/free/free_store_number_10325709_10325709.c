/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10325709 */
#define XI_TYPED
#include "free_store_number_10325709_10325709.h"

void free_store_number_10325709(uint32_t *arg0_addr, uint8_t **pptr, uint32_t *pcount, uintptr_t ebp, uint32_t ebx, uintptr_t edi, uint32_t esi)
{
    uintptr_t ecx = 0u;
    uintptr_t eax = 0u;
    ecx = (uintptr_t)(*pptr);
    for (; ; )
    {
        if ((*pcount) <= 1u)
        {
            break;
        }
        int32_t value = (int32_t)(*arg0_addr);
        int32_t quotient = value / 10;
        int32_t remainder = value % 10;
        *((uint8_t *)ecx) = (uint8_t)((uint8_t)(((uint8_t)remainder) + 0x30u));
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
        quotient = value / 10;
        *pcount = (uint32_t)((uint32_t)((*pcount) - 1u));
        *arg0_addr = quotient;
        if (quotient <= 0)
        {
            break;
        }
    }
    eax = (uintptr_t)(*pptr);
    *pptr = ((uint8_t *)ecx);
    ecx = (uintptr_t)(((uint8_t *)ecx) + (-1));
    for (; ; )
    {
        uint8_t bl = *((uint8_t *)eax);
        uint8_t dl = *((uint8_t *)ecx);
        *((uint8_t *)ecx) = (uint8_t)bl;
        ecx = (uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)((uint8_t *)ecx) - 1)));
        *((uint8_t *)eax) = (uint8_t)dl;
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        if (!((uint32_t)eax < (uint32_t)ecx))
        {
            break;
        }
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_store_number_10325709(a0, a1, a2, a3, a4, a5, a6) free_store_number_10325709((a0), (uint8_t **)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6))
