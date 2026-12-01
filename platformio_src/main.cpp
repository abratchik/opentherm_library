#if defined(OPENTHERM_DEMO_GATEWAY)
#include "../examples/OpenThermGatewayMonitor_Demo/OpenThermGatewayMonitor_Demo.ino"
#elif defined(OPENTHERM_DEMO_MASTER)
#include "../examples/OpenThermMaster_Demo/OpenThermMaster_Demo.ino"
#elif defined(OPENTHERM_DEMO_SLAVE)
#include "../examples/OpenThermSlave_Demo/OpenThermSlave_Demo.ino"
#else
#error "Select an OpenTherm demo environment"
#endif
